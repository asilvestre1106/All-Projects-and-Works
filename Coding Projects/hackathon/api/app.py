"""
Flask OCR API - Extracts text from images using Tesseract.
"""

import base64
import binascii
import io

import pytesseract
from flask import Flask, jsonify, request
from flask_cors import CORS
from PIL import Image

app = Flask(__name__)
CORS(app)


@app.route("/health", methods=["GET"])
def health():
    return jsonify({"status": "ok", "service": "ocr-api"})


@app.route("/ocr", methods=["POST"])
def ocr():
    """Extract text from image. Expects JSON: { "image": "<base64>" }"""
    try:
        data = request.get_json()
        if not data or "image" not in data:
            return jsonify({"error": "Missing 'image' field (base64)"}), 400

        base64_image = data["image"]
        image_bytes = base64.b64decode(base64_image)
        image = Image.open(io.BytesIO(image_bytes))

        text = pytesseract.image_to_string(image, lang="eng")
        text = text.strip() if text else ""

        return jsonify({"text": text or "(No text detected)"})

    except binascii.Error:
        return jsonify({"error": "Invalid base64 image"}), 400
    except Exception as e:
        return jsonify({"error": str(e)}), 500


if __name__ == "__main__":
    app.run(host="0.0.0.0", port=5000, debug=True)
