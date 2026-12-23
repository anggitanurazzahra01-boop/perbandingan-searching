# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman SQL


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI SQL = SQL Min() 
### pengertian

Jadi dari yang aku pelajari, MIN() itu adalah salah satu fungsi bawaan di SQL yang masuk kategori fungsi agregat (fungsi yang ngerangkum banyak baris data jadi satu nilai aja). Fungsinya simpel banget: buat nyari satu nilai paling kecil, paling rendah, atau paling awal dari sebuah kolom di dalam tabel.

Menurutku fungsi ini ngebantu banget. Bayangin kalau aku punya tabel berisi ribuan data produk atau transaksi, terus harus ngecek satu-satu buat nyari harga paling murah atau tanggal daftar paling lama—pasti capek banget. Nah, pakai MIN(), SQL langsung nemuin hasilnya dalam sekejap.

### Example SQL min()
```
SELECT MIN(Price)
FROM Products;
```
Example ini nunjukin cara ngambil nilai paling kecil dari kolom Price di tabel Products, jadi langsung kelihatan harga terendah yang ada di daftar produk.

### Konsep & Poin Penting 

- Struktur Dasar:
Cara pakainya tinggal tulis:
SELECT MIN(nama_kolom) FROM nama_tabel;

- Kasih Nama Kolom Sendiri (AS):
Kalau nggak dikasih alias, judul kolom hasil query-nya bakal tertulis kaku kayak MIN(harga). Biar lebih rapi dan enak dibaca, aku bisa tambahin AS NamaAlias.

- Pakai Filter (WHERE):
Kalau aku nggak mau ngecek seluruh isi tabel, tinggal tambahin WHERE kondisi supaya SQL cuma nyari nilai terkecil dari baris data yang memenuhi syarat aja.

- Nggak Cuma Buat Angka:

> Angka (INT / DECIMAL): buat ngambil angka paling kecil (misal harga termurah, nilai terendah, atau durasi tersingkat).

> Teks (VARCHAR / TEXT): SQL ngurutin sesuai abjad (A ke Z), jadi MIN() bakal ngambil yang paling awal.

> Tanggal (DATE / DATETIME): buat ngambil tanggal paling lama atau paling awal.

- Nilai Kosong (NULL):
Enaknya lagi, baris yang isinya NULL bakal otomatis diabaikan sama MIN(), jadi aman dan nggak bikin query-ku error.

- Gabung GROUP BY:
Kalau aku mau nyari nilai terkecil untuk masing-masing kategori atau kelompok secara terpisah (bukan cuma satu hasil buat seluruh tabel), aku tinggal tambahin GROUP BY nama_kolom_kategori.

## 5 CONTOH PENERAPAN SOURCECODE SQL MIN()

### CONTOH 1
```
--1. MIN() dasar dengan alias: Mencari harga sewa kamar kos paling murah
SELECT MIN(harga_bulanan) AS SewaTermurah
FROM kamar_kos;
```
Contoh ini source code SQL buat ngambil harga sewa kos paling murah dari tabel kamar_kos terus ngasih nama kolom hasil pakai alias SewaTermurah.

### CONTOH 2
```
--2. MIN() dengan WHERE: Mencari durasi panggilan paling singkat yang statusnya sudah selesai
SELECT MIN(durasi_detik) AS PanggilanTersingkat
FROM log_telepon
WHERE status = 'Selesai';
```
Contoh ini source code SQL buat nyari durasi panggilan paling singkat dari log_telepon, tapi difilter dulu pakai WHERE khusus yang statusnya 'Selesai'.

### CONTOH 3
```
--3. MIN() pada kolom teks: Mencari nama produk yang paling awal secara abjad
SELECT MIN(nama_produk) AS ProdukPertamaAbjad
FROM katalog_toko;
```
Contoh ini source code SQL buat ngambil nama produk paling awal secara urutan abjad dari tabel katalog_toko.

### CONTOH 4
```
--4. MIN() pada kolom tanggal: Mencari tanggal pendaftaran paling awal di tabel member
SELECT MIN(tanggal_daftar) AS MemberPalingLama
FROM data_member;
```
Contoh ini source code SQL buat nyari tanggal pendaftaran paling awal (paling lampau) di tabel data_member.

### CONTOH 5
```
--5. MIN() dengan GROUP BY: Mencari nilai kuis terendah untuk masing-masing kelas
SELECT kelas, MIN(nilai_kuis) AS NilaiTerendah
FROM hasil_kuis
GROUP BY kelas;

```
Contoh ini source code SQL buat ngelompokin data per kelas lalu ngitung nilai kuis terendah di masing-masing kelas.
