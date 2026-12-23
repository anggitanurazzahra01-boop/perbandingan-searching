# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman NODE.JS


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim		  	: 1251170027

## MATERI NODE.JS = Path Module, OS Module, URL Module

Jadi ini ngebahas tiga modul bawaan (core module) di Node.js yang nggak perlu di install lagi. Intinya, ketiga modul ini ngebantu kita ngurusin hal-hal dasar di balik layar: alamat file (path), kondisi komputer (os), dan alamat web (url).

## 1. Node.js Path Module

jadi Modul Path itu ibarat penunjuk jalan buat urusan file dan folder. Kita butuh ini karena Windows pakai backslash (\) sedangkan Linux atau macOS pakai forward slash (/). Dengan Path, kode kita tetap jalan mulus di sistem operasi mana pun. Bisa di import pakai CommonJS (require) ataupun ES Modules (import).

### Method utama yang wajib tahu:

- basename() itu buat ngambil nama file di paling belakang, dan extname() itu buat ngambil ekstensinya (misal .txt).

- join() buat nggabungin potongan folder sekaligus merapikan garis miringnya, sedangkan resolve() buat ngubah jadi alamat lengkap (absolut) dari kanan ke kiri.

- parse() buat mecah path jadi objek (root, dir, base, ext, name), dan kebalikannya format() buat nyusun objek jadi string path lagi.

- normalize() buat merapikan titik (., ..) dan garis miring dobel (//). (note: ini nggak mencegah serangan directory traversal, jadi input user tetap harus divalidasi).

- relative() buat nyari jalur relatif dari satu path ke path lain, dan isAbsolute() buat ngecek apakah path sudah lengkap atau belum.

### Variabel khusus & properti: di CommonJS ada __dirname (folder file sekarang) dan __filename (path lengkap file sekarang). Di ES Modules, ini nggak langsung ada, jadi harus bikin sendiri pakai fileURLToPath(import.meta.url) dan dirname(). Ada juga path.sep (pemisah folder sesuai OS), path.delimiter (pemisah di variabel PATH), serta path.win32 / path.posix kalau mau maksa gaya Windows atau Linux di OS mana pun.

## 2. Node.js OS Module

Kalau Path ngurusin file, modul OS itu kayak panel info buat ngintip kondisi komputer tempat kode kita jalan. Semua method-nya bersifat synchronous (langsung ngasih hasil saat itu juga).

- Info Sistem misal kaya platform(), type(), arch() (misal x64/arm64), release(), version() (versi kernel), hostname(), dan uptime() (lama komputer nyala dalam detik).

- User & Folder misal kaya userInfo() (detail user aktif), homedir() (folder home user), dan tmpdir() (folder file sementara bawaan OS).

- Resource (CPU & RAM): cpus() buat info tiap core CPU, totalmem() dan freemem() buat total/sisa RAM dalam bytes, serta loadavg() buat rata-rata beban sistem (Linux/macOS).

- Jaringan & Konstanta seperti networkInterfaces() buat daftar jaringan dan IP address, os.constants (sinyal OS kayak SIGINT/SIGTERM), serta os.EOL buat karakter ganti baris otomatis sesuai OS.

## 3. Node.js URL Module

Modul URL itu kaya tukang bedah alamat web. Link panjang bisa dipecah jadi bagian-bagian kayak protocol, host, hostname, port, pathname, search, query, dan hash.

- Legacy vs Modern: cara lama pakai url.parse(), sedangkan cara modern yang direkomendasikan pakai WHATWG URL API (new URL()).

- URLSearchParams: bikin kita gampang ngambil (.get), nambah (.append), ngecek (.has), atau hapus (.delete) parameter di belakang tanda tanya (?).

- File Server & Keamanan: modul URL sering digabung sama http dan fs buat bikin file server sederhana (kalau file nggak ketemu, kirim 404 Not Found). Untuk keamanan, selalu validasi URL pakai try { new URL(...) } dan bungkus parameter dinamis pakai encodeURIComponent().

## 5 Contoh Kode Node.js (Gabungan Path, OS, & URL)
```
// 1. Path: Bikin path file laporan di folder Documents user & cek ekstensinya
const path = require('path');
const os = require('os');

const fileLaporan = path.join(os.homedir(), 'Documents', 'tugas', 'laporan.pdf');
console.log('Path laporan:', fileLaporan);
console.log('Ekstensi:', path.extname(fileLaporan));


// 2. Path: Ganti ekstensi file foto dari .png ke .jpg pakai parse & format
const path = require('path');

const parsed = path.parse('/uploads/avatar/profil.png');
const fotoBaru = path.format({ dir: parsed.dir, name: parsed.name, ext: '.jpg' });
console.log('Foto baru:', fotoBaru);

// 3. OS: Cek apakah sisa RAM cukup (> 512 MB) buat jalanin proses berat
const os = require('os');

const sisaRamMB = Math.round(os.freemem() / (1024 * 1024));
console.log(`Sisa RAM: ${sisaRamMB} MB`);
console.log(sisaRamMB > 512 ? 'Status: Aman buat proses berat' : 'Status: RAM mepet!');

// 4. OS: Tulis ringkasan info perangkat dengan pemisah baris sesuai OS (os.EOL)
const os = require('os');

const logPerangkat = [
  `User: ${os.userInfo().username}`,
  `Host: ${os.hostname()}`,
  `Platform: ${os.platform()} (${os.arch()})`
].join(os.EOL);
console.log('Info Perangkat:\n' + logPerangkat);

// 5. URL: Susun URL pencarian toko online & ambil kata kuncinya
const { URL } = require('url');

const kataKunci = 'laptop mahasiswa';
const urlToko = new URL(
  `/cari?q=${encodeURIComponent(kataKunci)}&urut=termurah`,
  'https://tokoku.example'
);
console.log('URL Lengkap:', urlToko.href);
console.log('Kata kunci:', urlToko.searchParams.get('q'));

```
