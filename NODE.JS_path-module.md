# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman NODE.JS


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI NODE.JS = PATH MODULE
### pengertian
jadi modul path adalah modul bawaan Node.js untuk menangani, mengubah, dan menormalisasi path file maupun direktori lintas sistem operasi. Karena Windows menggunakan backslash (\) sedangkan sistem kaya (Linux, macOS) menggunakan forward slash (/), modul ini membantu menulis kode yang konsisten dan aman di berbagai platform.

Manfaat utamanya meliputi penanganan path lintas platform, manipulasi dan normalisasi path, ekstraksi ekstensi file, resolusi dan penggabungan path, serta pengolahan path relatif dan absolut.

### Cara Mengimpor Modul 
Modul ini tidak perlu diinstal karena sudah tersedia di Node.js:

- CommonJS: const path = require('path'); atau destructuring metode tertentu seperti const { join, resolve, basename } = require('path');.

- ES Modules (Node.js 14+ dengan "type": "module" di package.json): import path from 'path'; atau named import seperti import { join, resolve, basename } from 'path'; (disarankan impor metode yang dibutuhkan saja untuk tree-shaking dan ukuran bundle lebih kecil).

### Metode Utama 
- path.basename(path, ext?): buat mengambil bagian terakhir dari path (nama file), opsional dengan menghapus ekstensi tertentu.

- path.extname(path): buat mengambil ekstensi file dari kemunculan . terakhir sampai akhir string.

- path.join(...paths): buat menggabungkan segmen path dengan pemisah sesuai OS lalu menormalisasi slash ganda/relatif (lebih aman daripada konkatenasi +).

- path.resolve(...paths): buat menyusun path absolut dengan memproses argumen dari kanan ke kiri hingga terbentuk path absolut (sering dipadukan dengan __dirname).

- path.parse(path): buat memecah path menjadi objek berisi root, dir, base, ext, dan name.

- path.format(pathObject): buat menyusun ulang string path dari objek hasil path.parse() (jika dir dan root sama-sama ada, root diabaikan).

- path.normalize(path): buat menyelesaikan segmen . dan .., menghapus pemisah berlebih, serta menangani path Windows.

- path.relative(from, to): buat menghitung path relatif dari lokasi pertama ke lokasi kedua (string kosong jika sama).

- path.isAbsolute(path): buat mengecek apakah path bersifat absolut (POSIX /..., Windows C:\..., atau UNC \\server\share).

### Variasi dan Properti
- __dirname & __filename (CommonJS): variabel bawaan untuk direktori dan file modul saat ini.

- ES Modules equivalent: gunakan import.meta.url dengan fileURLToPath() dan dirname().

- path.sep: pemisah segmen path bawaan OS (\ di Windows, / di POSIX).

- path.delimiter: pemisah daftar path pada variabel lingkungan seperti PATH (; di Windows, : di POSIX).

- path.win32 & path.posix: memaksa aturan manipulasi path gaya Windows atau POSIX di OS mana pun.

### Praktik Terbaik, Pola Produksi dan keamanan
- Bangun path relatif modul dengan path.join(__dirname, ...) (CommonJS) atau new URL(..., import.meta.url) (ES Modules).

- Cegah directory traversal dengan memvalidasi bahwa hasil path.normalize() / path.resolve() masih berada di dalam direktori dasar (baseDir), serta batasi ekstensi file yang diizinkan.

- Perhatikan case-sensitivity (Windows case-insensitive) dan batas panjang path lintas platform, lalu uji aplikasi di target OS.

## Example node.js path module
```
const path = require('path');

// Get filename from a path
const filename = path.basename('/users/docs/file.txt');
console.log(filename);

// Get filename without extension
const filenameWithoutExt = path.basename('/users/docs/file.txt', '.txt');
console.log(filenameWithoutExt);
```
Example ini source code Node.js buat ngambil nama file dari sebuah path, baik dengan ekstensi maupun tanpa ekstensi .txt.

## 5 CONTOH PENERAPAN SOURCECODE NODE.JS PATH MODULE
### CONTOH 1
```
const path = require('path');

console.log(path.basename('/users/docs/file.txt'));
console.log(path.basename('/users/docs/file.txt', '.txt'));
console.log(path.extname('index.coffee.md'));
console.log(path.join('/users', '../system', './logs', 'file.txt'));
console.log(path.resolve('/first', '/second', 'third'));
```
Contoh ini source code Node.js buat mempraktikkan ekstraksi nama/ekstensi file (basename, extname), penggabungan aman (join), dan resolusi kanan-ke-kiri (resolve).

### CONTOH 2
```
const path = require('path');

const parsedPath = path.parse('/users/docs/old-file.txt');
parsedPath.base = 'new-file.md';
const newPath = path.format(parsedPath);

console.log(parsedPath.dir, parsedPath.name, parsedPath.ext);
console.log(newPath);
console.log(path.normalize('/users/./docs/../data/file.txt'));
console.log(path.relative('/users/docs/file.txt', '/users/images/photo.jpg'));
console.log(path.isAbsolute('C:\\temp'));
```
Contoh ini source code Node.js buat memecah dan merakit ulang path (parse/format), merapikan path (normalize), menghitung selisih lokasi (relative), dan mengecek path absolut (isAbsolute).

### CONTOH 3
```
const path = require('path');
const fs = require('fs/promises');

const paths = {
  config: path.join(__dirname, '..', 'config', 'app.json'),
  logs: path.join(__dirname, '..', 'logs'),
  uploads: path.join(__dirname, '..', 'uploads')
};

async function initPaths() {
  await Promise.all([
    fs.mkdir(paths.logs, { recursive: true }),
    fs.mkdir(paths.uploads, { recursive: true, mode: 0o755 })
  ]);
  console.log('File:', __filename, 'Config:', paths.config);
}

initPaths();
```
Contoh ini source code Node.js (CommonJS) buat menyusun path konfigurasi, log, dan unggahan relatif terhadap __dirname lalu memastikan foldernya tersedia.

### CONTOH 4
```
import { fileURLToPath } from 'url';
import { dirname, join } from 'path';

const __filename = fileURLToPath(import.meta.url);
const __dirname = dirname(__filename);

const configPath = join(__dirname, '..', 'config', 'settings.json');
const assetUrl = new URL('../assets/logo.png', import.meta.url);

console.log(__filename, __dirname, configPath, assetUrl.pathname);
```
Contoh ini source code Node.js (ES Modules) buat mendapatkan padanan __filename dan __dirname dari import.meta.url serta menyusun path konfigurasi dan aset.

### CONTOH 5
```
const path = require('path');
const os = require('os');

function safeJoin(base, ...segments) {
  const target = path.normalize(path.join(base, ...segments));
  const root = path.resolve(base);
  if (!target.startsWith(root)) {
    throw new Error('Access denied: Path traversal detected');
  }
  return target;
}

const winBase = path.win32.normalize('C:\\\\temp\\\\foo\\..\\bar\\file.txt');
const posixUrl = ['static', 'images', 'logo.png'].join(path.posix.sep);
const appDataDir = process.platform === 'win32'
  ? path.join(process.env.APPDATA || os.homedir(), 'MyApp')
  : path.join(os.homedir(), '.config', 'MyApp');

console.log(safeJoin('/app/uploads', 'avatar.png'), winBase, posixUrl, appDataDir);
```
Contoh ini source code Node.js buat keamanan path (safeJoin anti traversal), manipulasi lintas platform (win32, posix, sep), serta penentuan direktori aplikasi dan PATH (delimiter).


