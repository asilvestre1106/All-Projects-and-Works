# Flask OCR API

Backend OCR service using Tesseract. Accepts base64 images and returns extracted text.

## Prerequisites

Install **Tesseract** on your system:

- **Windows:** Download from [GitHub releases](https://github.com/UB-Mannheim/tesseract/wiki) and add to PATH, or use `winget install UB-Mannheim.TesseractOCR`
- **macOS:** `brew install tesseract`
- **Linux:** `sudo apt install tesseract-ocr` (Ubuntu/Debian)

## Setup

```bash
cd api
python -m venv venv
venv\Scripts\activate   # Windows
# source venv/bin/activate  # macOS/Linux
pip install -r requirements.txt
```

## Run

```bash
python app.py
```

API runs at `http://localhost:5000`.

## Endpoints

- `GET /health` – Health check
- `POST /ocr` – Extract text. Body: `{ "image": "<base64>" }`

## CORS

CORS is enabled for the Expo app. For physical devices, use your computer's LAN IP instead of localhost (e.g. `http://192.168.1.5:5000`).
