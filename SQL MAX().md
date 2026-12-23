# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman SQL


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI SQL = SQL Max() 
### pengertian

Jadi dari yang aku pelajari, MAX() itu adalah salah satu fungsi bawaan di SQL yang masuk kategori fungsi agregat (fungsi yang ngerangkum banyak baris data jadi satu nilai aja). Fungsinya simpel banget: buat nyari satu nilai paling besar, paling tinggi, atau paling baru dari sebuah kolom di dalam tabel.

Menurutku fungsi ini ngebantu banget. Bayangin kalau aku punya tabel berisi ribuan data penjualan atau nilai mahasiswa, terus harus ngecek satu-satu buat nyari harga paling mahal atau transaksi paling terakhir—pasti capek banget. Nah, pakai MAX(), SQL langsung nemuin hasilnya dalam sekejap.

### Example SQL max()
```
SELECT MAX(Price)
FROM Products;
```
Example ini nunjukin cara ngambil nilai paling besar dari kolom Price di tabel Products, jadi langsung kelihatan harga tertinggi di katalog.

### Konsep & Poin Penting 

- Struktur Dasar:
Cara pakainya tinggal tulis:
SELECT MAX(nama_kolom) FROM nama_tabel;

- Kasih Nama Kolom Sendiri (AS):
Kalau nggak dikasih alias, judul kolom hasil query-nya bakal tertulis kaku kayak MAX(harga). Biar lebih rapi dan enak dibaca, aku bisa tambahin AS NamaAlias.

- Pakai Filter (WHERE):
Kalau aku nggak mau ngecek seluruh isi tabel, tinggal tambahin WHERE kondisi supaya SQL cuma nyari nilai terbesar dari baris data yang memenuhi syarat aja.

- Nggak Cuma Buat Angka:

> Angka (INT / DECIMAL): buat ngambil angka paling besar (misal harga termahal, nilai tertinggi, atau saldo terbanyak).

> Teks (VARCHAR / TEXT): SQL ngurutin sesuai abjad (A ke Z), jadi MAX() bakal ngambil yang paling akhir.

> Tanggal (DATE / DATETIME): buat ngambil tanggal paling baru atau paling terakhir.

- Nilai Kosong (NULL):
Enaknya lagi, baris yang isinya NULL bakal otomatis diabaikan sama MAX(), jadi aman dan nggak bikin query-ku error.

- Gabung GROUP BY:
Kalau aku mau nyari nilai terbesar untuk masing-masing kategori atau kelompok secara terpisah (bukan cuma satu hasil buat seluruh tabel), aku tinggal tambahin GROUP BY nama_kolom_kategori.

## 5 CONTOH PENERAPAN SOURCECODE SQL MAX()

### CONTOH 1
```
--1. MAX() dasar dengan alias: contoh Mencari IPK tertinggi di tabel wisudawan
SELECT MAX(ipk) AS IpkTerbaik
FROM data_wisudawan;
```
Contoh ini source code SQL buat ngambil nilai IPK paling tinggi dari tabel data_wisudawan, terus ngasih nama kolom hasil pakai alias IpkTerbaik.

### CONTOH 2
```
--2. MAX() dengan WHERE: contoh Mencari gaji tertinggi khusus di divisi IT
SELECT MAX(gaji_pokok) AS GajiTertinggiIT
FROM data_karyawan
WHERE divisi = 'IT';
```
Contoh ini source code SQL buat nyari gaji pokok tertinggi di tabel data_karyawan, tapi disaring dulu pakai WHERE khusus yang divisinya 'IT'.

### CONTOH 3
```
--3. MAX() pada kolom teks: contoh Mencari nama kota paling akhir secara abjad
SELECT MAX(nama_kota) AS KotaTerakhirAbjad
FROM daftar_cabang;
```
Contoh ini source code SQL buat ngambil nama kota yang posisinya paling akhir secara urutan abjad dari tabel daftar_cabang.

### CONTOH 4
```
--4. MAX() pada kolom tanggal: contoh Mencari tanggal transaksi paling baru di tabel pesanan
SELECT MAX(tanggal_transaksi) AS TransaksiTerbaru
FROM pesanan_online;
```
Contoh ini source code SQL buat nyari tanggal transaksi paling baru (paling akhir) di tabel pesanan_online.

### CONTOH 5
```
--5. MAX() dengan GROUP BY: contoh Mencari kapasitas baterai terbesar untuk masing-masing merek HP
SELECT merek, MAX(kapasitas_mah) AS BateraiTerbesar
FROM katalog_hp
GROUP BY merek;
```
Contoh ini source code SQL buat ngelompokin data per merek lalu ngitung kapasitas baterai terbesar di masing-masing merek HP.
