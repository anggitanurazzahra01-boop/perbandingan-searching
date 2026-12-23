# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman NODE.JS


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI NODE.JS = NODE.JS URL MODULE
### pengertian
Modul url tuh modul bawaan Node.js buat mecah alamat web jadi bagian-bagian yang gampang kubaca, nyusun URL baru, sama ngatur query string. Di Node.js modern (v10.0.0+), aku bisa pakai WHATWG URL API (new URL()) yang direkomendasikan, sementara Legacy API (url.parse()) masih sering muncul di contoh lama.   

### Cara Mengimpor Modul
- Legacy API: const url = require('url'); atau let url = require('url');.
- WHATWG URL API: const { URL } = require('url'); atau sekalian const { URL, URLSearchParams } = require('url');.   

### Properti Objek URL & Perbandingan API
- Properti hasil parse: href (URL lengkap), protocol (skema seperti 'http:'), host (hostname + port kalau ada), hostname (tanpa port), port, pathname, search (termasuk ?), query (string tanpa ? atau objek hasil parse), dan hash (termasuk #).

- WHATWG vs Legacy: di new URL('[https://example.org:8080/p/a/t/h?query=string#hash](https://example.org:8080/p/a/t/h?query=string#hash)'), hostname menghasilkan 'example.org', pathname menghasilkan '/p/a/t/h', dan searchParams.get('query') menghasilkan 'string'. Di url.parse(), host menghasilkan 'example.org:8080' dan query menghasilkan 'query-string'.

### URLSearchParams, File Server & Praktik Terbaik
- URLSearchParams: dipakai buat baca, nambah, hapus, cek, dan ubah parameter query lewat .get(), .append(), .delete(), .has(), .toString(), serta url.href.

- Node.js File Server: menggabungkan http, url, dan fs buat baca file HTML yang diminta (seperti summer.html atau winter.html di port 8080) dan ngirim 404 Not Found kalau file nggak ketemu.

- Validasi & keamanan: cek protokol pakai new URL(string) di dalam try/catch ('http:' atau 'https:'), dan rakit URL profil aman pakai encodeURIComponent(username).   

### Example NODE.JS URL MODULE
```
const url = require('url');
const adr = 'http://localhost:8080/default.htm?year=2017&month=february';
const q = url.parse(adr, true);

console.log(q.host);
console.log(q.pathname);
console.log(q.search);

const qdata = q.query;
console.log(qdata.month);
```
Example ini source code Node.js buat mecah alamat adr pakai url.parse(adr, true) lalu ngambil host, pathname, search, dan nilai month dari objek query.

## 5 CONTOH PENERAPAN NODE.JS URL MODULE
### CONTOH 1
```
const { URL } = require('url');
const url = require('url');

const myURL = new URL('https://example.org:8080/p/a/t/h?query=string#hash');
const parsedUrl = url.parse('https://example.org:8080/p/a/t/h?query=string#hash');

console.log(myURL.hostname, myURL.pathname, myURL.searchParams.get('query'));
console.log(parsedUrl.host, parsedUrl.query);
```
Contoh ini source code Node.js buat ngebandingin cara baca komponen URL antara WHATWG URL API (new URL()) dan Legacy API (url.parse()).   

### CONTOH 2
```
const { URL, URLSearchParams } = require('url');

const myURL = new URL('https://example.com/?name=Kai&age=30');
const params = new URLSearchParams(myURL.search);

console.log(params.get('name'));
params.append('city', 'Stavanger');
params.delete('age');
console.log(params.toString());
```
Contoh ini source code Node.js buat ngolah query string pakai URLSearchParams (ambil, tambah, hapus, lalu ubah jadi string).

### CONTOH 3
```
const { URL } = require('url');

const url = new URL('https://example.com/search?q=node.js&lang=en');
console.log(url.searchParams.toString());
console.log(url.searchParams.get('q'));
console.log(url.searchParams.has('lang'));
url.searchParams.append('page', '2');
console.log(url.href);
```

Contoh ini source code Node.js buat ngecek, ngambil, dan nambah parameter di url.searchParams lalu nampilin hasil URL lengkap lewat url.href.   

### CONTOH 4
```
const http = require('http');
const url = require('url');
const fs = require('fs');

http.createServer((req, res) => {
  const q = url.parse(req.url, true);
  const filename = '.' + q.pathname;

  fs.readFile(filename, (err, data) => {
    if (err) {
      res.writeHead(404, { 'Content-Type': 'text/html' });
      return res.end('404 Not Found');
    }
    res.writeHead(200, { 'Content-Type': 'text/html' });
    res.write(data);
    return res.end();
  });
}).listen(8080);
```
Contoh ini source code Node.js buat bikin file server sederhana yang nyajiin file HTML sesuai q.pathname dan balikin 404 Not Found kalau gagal dibaca.   

### CONTOH 5
```
const { URL } = require('url');

function isValidHttpUrl(string) {
  try {
    const u = new URL(string);
    return u.protocol === 'http:' || u.protocol === 'https:';
  } catch (err) {
    return false;
  }
}

function createProfileUrl(domain, username) {
  return new URL(`/users/${encodeURIComponent(username)}`, domain).href;
}

console.log(isValidHttpUrl('https://example.com'), isValidHttpUrl('ftp://example.com'));
console.log(createProfileUrl('https://example.com', 'johndoe'));
```
Contoh ini source code Node.js buat validasi protokol HTTP/HTTPS dan nyusun URL profil secara aman dengan encodeURIComponent().   
