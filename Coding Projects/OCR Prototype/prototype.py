from __future__ import annotations

import argparse
import json
import os
from datetime import date, datetime
from typing import Any, Dict, List, Optional


def _parse_iso_date(value: str, field_name: str) -> date:
    try:
        return datetime.strptime(value, "%Y-%m-%d").date()
    except ValueError as e:
        raise ValueError(
            f"Invalid date format for {field_name}: {value!r}. Expected YYYY-MM-DD."
        ) from e


def extract_from_ocr_dict(ocr: Dict[str, Any]) -> Dict[str, Any]:
    required = [
        "full_name",
        "date_of_birth",
        "issue_date",
        "expiration_date",
        "document_type",
    ]
    missing = [k for k in required if k not in ocr]
    if missing:
        raise ValueError(f"Missing required OCR fields: {missing}")

    return {
        "full_name": str(ocr["full_name"]).strip(),
        "date_of_birth": _parse_iso_date(str(ocr["date_of_birth"]), "date_of_birth"),
        "issue_date": _parse_iso_date(str(ocr["issue_date"]), "issue_date"),
        "expiration_date": _parse_iso_date(
            str(ocr["expiration_date"]), "expiration_date"
        ),
        "document_type": str(ocr["document_type"]).strip(),
    }


def extract_from_image(image_path: str) -> Dict[str, Any]:
    ocr = {
        "full_name": "Mock Person",
        "date_of_birth": "2000-01-01",
        "issue_date": "2020-01-01",
        "expiration_date": "2030-01-01",
        "document_type": "National ID",
        "_note": f"Mock OCR for image: {image_path}",
    }
    return extract_from_ocr_dict(ocr)


def _years_between(earlier: date, later: date) -> int:
    years = later.year - earlier.year
    if (later.month, later.day) < (earlier.month, earlier.day):
        years -= 1
    return years


def validate_semantics(
    doc: Dict[str, Any], *, min_age_at_issue: int = 18, today: Optional[date] = None
) -> Dict[str, Any]:
    today = today or date.today()
    violations: List[Dict[str, Any]] = []

    def add(rule_id: str, message: str, fields: List[str], evidence: Dict[str, Any]):
        violations.append(
            {
                "rule_id": rule_id,
                "message": message,
                "fields": fields,
                "evidence": evidence,
            }
        )

    dob: date = doc["date_of_birth"]
    issue: date = doc["issue_date"]
    exp: date = doc["expiration_date"]

    if issue <= dob:
        add(
            "issue_after_dob",
            "Issue Date must be after Date of Birth.",
            ["issue_date", "date_of_birth"],
            {"issue_date": issue.isoformat(), "date_of_birth": dob.isoformat()},
        )

    age_at_issue = _years_between(dob, issue)
    if age_at_issue < min_age_at_issue:
        add(
            "min_age_at_issue",
            f"Age at Issue Date must be >= {min_age_at_issue}.",
            ["date_of_birth", "issue_date"],
            {
                "age_at_issue": age_at_issue,
                "min_age_at_issue": min_age_at_issue,
                "date_of_birth": dob.isoformat(),
                "issue_date": issue.isoformat(),
            },
        )

    if exp <= issue:
        add(
            "expiration_after_issue",
            "Expiration Date must be after Issue Date.",
            ["expiration_date", "issue_date"],
            {"expiration_date": exp.isoformat(), "issue_date": issue.isoformat()},
        )

    for field_name, d in [("date_of_birth", dob), ("issue_date", issue), ("expiration_date", exp)]:
        if d > today:
            add(
                "no_future_dates",
                "Dates cannot be in the future (relative to current date).",
                [field_name],
                {"field": field_name, "value": d.isoformat(), "today": today.isoformat()},
            )

    return {
        "is_valid": len(violations) == 0,
        "document": {
            "full_name": doc["full_name"],
            "date_of_birth": dob.isoformat(),
            "issue_date": issue.isoformat(),
            "expiration_date": exp.isoformat(),
            "document_type": doc["document_type"],
        },
        "violations": violations,
    }


def _load_json_file(path: str) -> Dict[str, Any]:
    with open(path, "r", encoding="utf-8") as f:
        return json.load(f)


def _cases_dir() -> str:
    return os.path.join(os.path.dirname(__file__), "cases")


def _available_cases() -> List[str]:
    d = _cases_dir()
    if not os.path.isdir(d):
        return []
    out: List[str] = []
    for name in os.listdir(d):
        if name.lower().endswith(".json"):
            out.append(os.path.splitext(name)[0])
    return sorted(out)


def _case_path(case_name: str) -> str:
    return os.path.join(_cases_dir(), f"{case_name}.json")


def _build_arg_parser() -> argparse.ArgumentParser:
    p = argparse.ArgumentParser(
        description="Prototype: Rule-augmented semantic validation for ID documents"
    )

    src = p.add_mutually_exclusive_group(required=True)
    src.add_argument(
        "--case",
        choices=_available_cases(),
        help="Run one of the demo OCR cases from ./cases/*.json.",
    )
    src.add_argument(
        "--ocr-json",
        help="Path to a JSON file containing structured mock OCR output.",
    )
    src.add_argument(
        "--image",
        help="Path to an image file (OCR is mocked in this prototype).",
    )

    p.add_argument(
        "--min-age-at-issue",
        type=int,
        default=18,
        help="Minimum allowed age at issue date (default: 18).",
    )
    p.add_argument(
        "--pretty",
        action="store_true",
        help="Pretty-print JSON output.",
    )

    return p


def main(argv: Optional[List[str]] = None) -> int:
    args = _build_arg_parser().parse_args(argv)

    if args.case:
        doc = extract_from_ocr_dict(_load_json_file(_case_path(args.case)))
    elif args.ocr_json:
        doc = extract_from_ocr_dict(_load_json_file(args.ocr_json))
    else:
        doc = extract_from_image(args.image)

    report = validate_semantics(doc, min_age_at_issue=args.min_age_at_issue)

    indent = 2 if args.pretty else None
    print(json.dumps(report, indent=indent, sort_keys=True))

    return 0 if report["is_valid"] else 2


if __name__ == "__main__":
    raise SystemExit(main())
