# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman NODE.JS


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI NODE.JS = NODE.JS OS MODULE
### pengertian
Modul os itu seperti "panel info laptop/server" bawaan Node.js buat ngintip kondisi sistem operasi yang lagi jalan. Mulai dari arsitektur CPU, sisa RAM, nama host, direktori home, sampai network interface dan uptime, semuanya bisa kuambil lintas platform tanpa perlu instal paket tambahan.

Keuntungannya yaitu aku bisa bikin aplikasi yang menyesuaikan diri sama OS, mantau sumber daya, bikin alat diagnostik, nulis file dengan pemisah baris yang pas, dan ngatur performa sesuai kapasitas mesin.

### Cara Mengimpor Modul
- CommonJS (default Node.js): const os = require('os');

- ES Modules (Node.js 14+ atau "type": "module" di package.json): import os from 'os'; atau ambil spesifik kayak import { arch, platform, cpus } from 'os';.

### Metode & Properti Utama
- Info sistem: os.arch() (x64, arm64, dll.), os.platform() (win32, darwin, linux), os.type() (Windows_NT, Darwin, Linux), os.release(), dan os.version().

- User & lingkungan: os.userInfo() (username, UID/GID, homedir, domain/shell kalau ada), os.homedir(), os.hostname(), dan os.tmpdir().

 - Sumber daya: os.cpus() (array info tiap core & waktu CPU), os.totalmem() & os.freemem() (dalam bytes), os.loadavg() (rata-rata beban 1, 5, 15 menit), dan os.uptime() (detik menyala).

- Jaringan: os.networkInterfaces() (alamat IP, netmask, MAC, internal/bukan).

- Konstanta & utilitas: os.constants (kode error & sinyal proses kayak SIGINT/SIGTERM) dan os.EOL (penanda baris baru sesuai OS).

### Catatan & Praktik Terbaik
- Semua metode os sifatnya sinkron; kalau sering dipanggil (kayak os.cpus() atau os.networkInterfaces()), mending ku-cache.

- Gabung path pakai path.join(), bukan konkatenasi string/+ manual, dan pakai os.EOL saat nulis file lintas OS.

- Cek sisa memori dulu sebelum operasi berat, lalu atur jumlah worker atau mode cache berdasarkan core dan RAM yang tersedia.

### Example NODE.JS OS MODULE
```
const os = require('os');

console.log(`OS Platform: ${os.platform()}`);
console.log(`OS Type: ${os.type()}`);
console.log(`OS Release: ${os.release()}`);
console.log(`CPU Architecture: ${os.arch()}`);
console.log(`Hostname: ${os.hostname()}`);

const totalMemGB = (os.totalmem() / (1024 * 1024 * 1024)).toFixed(2);
const freeMemGB = (os.freemem() / (1024 * 1024 * 1024)).toFixed(2);
console.log(`Memory: ${freeMemGB}GB free of ${totalMemGB}GB`);

const userInfo = os.userInfo();
console.log(`Current User: ${userInfo.username}`);
console.log(`Home Directory: ${os.homedir()}`);
```
Example ini source code Node.js buat ngambil ringkasan identitas OS, sisa RAM dalam GB, serta info user dan home directory dalam sekali jalan.

## 5 CONTOH PENERAPAN NODE.JS OS MODULE
### CONTOH 1
```
const os = require('os');

console.log(os.arch(), os.platform(), os.type());
console.log(os.release(), os.version());
console.log(os.hostname(), os.tmpdir(), os.homedir());
console.log(os.userInfo().username, os.uptime());
```
Contoh ini source code Node.js buat ngecek identitas dasar sistem, versi kernel, user aktif, folder sementara, dan lama uptime mesin.

### CONTOH 2
```
const os = require('os');

const total = os.totalmem();
const free = os.freemem();
const usedPct = (((total - free) / total) * 100).toFixed(2);
const cpus = os.cpus();

console.log('Cores:', cpus.length, 'Model:', cpus[0]?.model);
console.log('Used RAM:', `${usedPct}%`, 'Load:', os.loadavg());
```
Contoh ini source code Node.js buat ngintip jumlah core CPU, persentase RAM terpakai, dan load average sistem.

### CONTOH 3
```
const os = require('os');

const interfaces = os.networkInterfaces();
let localIp = '127.0.0.1';

for (const entries of Object.values(interfaces)) {
  const match = entries.find((iface) => iface.family === 'IPv4' && !iface.internal);
  if (match) {
    localIp = match.address;
    break;
  }
}

console.log('Local IPv4:', localIp);
console.log('Signals:', Object.keys(os.constants.signals).slice(0, 5));
```
Contoh ini source code Node.js buat nyari alamat IPv4 lokal non-internal dari networkInterfaces() sekaligus ngelihat daftar sinyal OS di os.constants.

### CONTOH 4
```
const os = require('os');
const fs = require('fs');
const path = require('path');

const configPath = path.join(os.homedir(), '.myapp', 'config.json');
const lines = ['baris 1', 'baris 2', 'baris 3'];
const content = lines.join(os.EOL);

fs.mkdirSync(path.dirname(configPath), { recursive: true });
fs.writeFileSync(path.join(os.tmpdir(), 'catatan.txt'), content, 'utf8');
console.log('Config:', configPath);
```
Contoh ini source code Node.js buat nyusun path konfigurasi di folder home dan nulis file teks di tmpdir() pakai pemisah baris os.EOL.

### CONTOH 5
```
const os = require('os');

const platform = os.platform();
const freeGB = os.freemem() / (1024 ** 3);
const workers = Math.max(1, os.cpus().length - 1);

const mode = freeGB < 0.5 ? 'low-memory' : freeGB > 4 ? 'high-memory' : 'standard';
const openCmd = platform === 'win32' ? 'start' : platform === 'darwin' ? 'open' : 'xdg-open';

console.log({ platform, mode, workers, openCmd });
```
Contoh ini source code Node.js buat nyesuaiin mode memori, jumlah worker proses, dan perintah buka file berdasarkan OS sama sisa RAM.
