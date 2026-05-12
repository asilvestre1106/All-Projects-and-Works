# Document Integrity & OCR Extraction - Requirements

## Tech Stack

| Layer | Technology |
|-------|------------|
| **Framework** | React Native (Expo) |
| **Language** | TypeScript |
| **Platform** | iOS & Android (mobile-first) |

---

## Overview
Configure OCR to recognize and extract data from uploaded Philippine government documents for application verification. Includes a review screen for user validation before submission.

---

## 1. OCR Document Extraction Configuration

### 1.1 Barangay Clearance [Priority: +2]
**Purpose:** Verify document validity (6-month validity period)

| Field to Extract | Use Case |
|------------------|----------|
| **Date Issued** | Validate that clearance was issued within the last 6 months; reject if expired |

**Validation Logic:**
- `Date Issued` + 6 months ≥ Current Date
- Display clear error if expired

---

### 1.2 Voter's ID [Priority: +1]
**Purpose:** Verify voter registration status

| Field to Extract | Use Case |
|------------------|----------|
| **Registered Voter** status | Confirm applicant is a registered voter (boolean/status flag) |

**Validation Logic:**
- Presence of valid voter registration indicator
- May cross-reference with COMELEC data if applicable

---

### 1.3 Sanggawadan Profile
**Purpose:** Auto-fill applicant information to reduce manual entry

| Fields to Extract | Use Case |
|-------------------|----------|
| **Name** | Pre-populate applicant name field |
| **Birthdate** | Pre-populate birth date field |
| **Address** | Pre-populate address field |

**UX Note:** User should be able to edit auto-filled values; OCR serves as convenience, not source of truth.

---

## 2. Data Validation - Review Application Screen [Priority: +1]

### Purpose
Allow users to **verify OCR-extracted data** before final submission to prevent errors from misread or incorrect extractions.

### Required Features

| Feature | Description |
|---------|-------------|
| **Display extracted data** | Show OCR results for income and household counts in a clear, editable format |
| **Editable fields** | Allow user to correct any misread values |
| **Visual confirmation** | Highlight which fields came from OCR vs. manual entry (optional) |
| **Submission gate** | Block submission until user explicitly confirms/acknowledges review |
| **Audit trail** | Log whether user modified OCR values (for compliance/debugging) |

### Fields to Review
- **Income** (e.g., monthly/annual household income)
- **Household count** (number of household members)

### Screen Flow
1. User uploads documents → OCR runs
2. User completes application form (with auto-filled Sanggawadan data)
3. **Review Application** screen displays summary:
   - Income (extracted + editable)
   - Household count (extracted + editable)
   - Document validity status (Barangay Clearance, Voter's ID)
4. User verifies/corrects → Clicks "Confirm & Submit"

---

## 3. Technical Considerations

### Expo + TypeScript

- **Expo SDK:** Use latest Expo (managed workflow)
- **Navigation:** Expo Router (file-based routing)
- **State:** React Context / Zustand for OCR state and form data
- **Document capture:** `expo-image-picker` for camera/gallery
- **TypeScript:** Strict types for extracted fields (e.g. `OcrExtractedData`, `ReviewApplicationForm`)

### OCR Service Options (Expo-compatible)
- **expo-image-picker** → send image to backend → **Google Cloud Vision API** (recommended for accuracy)
- **expo-image-picker** → send image to backend → **Azure Document Intelligence** or **AWS Textract**
- **Note:** Expo managed workflow avoids native modules; use a thin backend or edge function to call cloud OCR APIs

### Recommended Document Layouts
- Define expected regions/zones for each document type
- Consider template matching for standardized forms (e.g., Barangay Clearance format)
- Handle multiple Philippine document variants

### Security & Privacy
- Process sensitive documents securely (PII: name, birthdate, address)
- Consider local-first OCR for sensitive data
- Comply with Data Privacy Act (Philippines)

---

## 4. Priority Summary

| Item | Priority | Notes |
|------|----------|-------|
| Barangay Clearance - Date Issued | +2 | Critical for validity check |
| Review Application Screen | +1 | User verification before submit |
| Voter's ID - Registered status | +1 | Voter verification |
| Sanggawadan Profile auto-fill | Standard | UX improvement |

---

*Document created: Jan 31, 2026*
