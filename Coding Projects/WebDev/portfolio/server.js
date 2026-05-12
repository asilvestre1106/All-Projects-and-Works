const http = require('http');
const fs = require('fs');
const path = require('path');

const PUBLIC_DIR = path.join(__dirname, 'works'); 

const server = http.createServer((req, res) => {
    let reqUrl = req.url.toLowerCase(); 
    let filePath;

    switch (reqUrl) {
        case '/':
            filePath = path.join(PUBLIC_DIR, 'rawport.html');
            res.statusCode = 200;
            break;

        case '/calc':
            filePath = path.join(PUBLIC_DIR, 'calc', 'index.html');
            res.statusCode = 200;
            break;

        case '/notes':
            filePath = path.join(PUBLIC_DIR, 'notes', 'index.html');
            res.statusCode = 200;
            break;

        case '/calc'.toUpperCase(): 
            res.writeHead(301, { 'Location': '/calc' });
            res.end();
            return;

        case '/notes'.toUpperCase():
            res.writeHead(301, { 'Location': '/notes' });
            res.end();
            return;

        default:
           
            const ext = path.extname(reqUrl);
            if (ext) {
                filePath = path.join(PUBLIC_DIR, reqUrl);
            } else {
                filePath = path.join(PUBLIC_DIR, 'error/404.html');
                res.statusCode = 404;
            }
    }

    const extname = path.extname(filePath).toLowerCase();
    const mimeTypes = {
        '.html': 'text/html',
        '.js': 'application/javascript',
        '.css': 'text/css',
        '.png': 'image/png',
        '.jpg': 'image/jpeg',
        '.gif': 'image/gif',
        '.svg': 'image/svg+xml',
        '.json': 'application/json',
        '.ico': 'image/x-icon'
    };

    const contentType = mimeTypes[extname] || 'application/octet-stream';
    res.setHeader('Content-Type', contentType);

    fs.readFile(filePath, (err, data) => {
        if (err) {
            res.writeHead(500, { 'Content-Type': 'text/plain' });
            res.end(`Server Error: ${err.code}`);
            return;
        }
        res.writeHead(200);
        res.end(data, 'utf-8');
    });
});

server.listen(3000, 'localhost', () => {
    console.log('Server running on http://localhost:3000');
});