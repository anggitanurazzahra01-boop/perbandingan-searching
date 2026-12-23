# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman SQL


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI SQL = SQL Min(), SQL Max() 
### - Pengertian min() dan max() di sql: 
jadi MIN() dan MAX() itu dua fungsi bawaan di SQL yang tugasnya simpel gitu kaya nyari nilai paling kecil dan nyari nilai paling besar dari sebuah kolom di dalam tabel. Jadi daripada kita ngecek data satu satu secara manual apalagi kalau datanya ribuan pakai dua fungsi ini hasilnya langsung ketemu dalam hitungan detik doang.
trus dua fungsi ini nggak cuma jalan buat angka (kaya harga atau nilai), tapi juga bisa dipakai buat teks (nyari urutan abjad paling awal atau akhir) dan tanggal (nyari tanggal paling lama atau paling baru).

### - Poin Penting!!!

•	SQL MIN(): Dipake buat ngambil nilai terkecil di suatu kolom (misalnya harga paling murah, skor paling rendah, atau tanggal daftar paling awal).

•	SQL MAX(): Kebalikannya, dipake buat ngambil nilai terbesar di suatu kolom (misalnya harga paling mahal, nilai tertinggi, atau tanggal transaksi terbaru).

•	Struktur Penulisan Dasar: 

jadi kita pilih pakai SELECT MIN(nama_kolom) atau SELECT MAX(nama_kolom),

tentuin tabelnya pakai FROM nama_tabel

trus bagian WHERE kondisi itu opsional (cuma dipakai kalau kita mau nyaring data tertentu aja).

•	Kasih Nama Kolom (Alias AS): bawaannya, kolom hasil MIN() atau MAX() bakal kelihatan kurang rapi. Makanya kita bisa tambahin AS NamaAlias biar judul kolom hasilnya lebih jelas dan enak dibaca.

•	Pake di Kolom Tanggal (Date): Kalau dipake di kolom tanggal, MIN() otomatis ngambil tanggal yang paling tua atau awal, sedangkan MAX() ngambil tanggal yang paling muda atau akhir.

•	Gabung sama GROUP BY: Kalau kita nggak cuma mau satu hasil buat seluruh tabel, tapi mau nyari nilai terkecil/terbesar untuk masing-masing kelompok atau kategori secara terpisah, tinggal tambahin GROUP BY nama_kolom_kategori.

### 5 Contoh SQL min() dan max ()
```
-- 1. MIN(): nyari harga sewa kamar kos paling murah dengan alias
SELECT MIN(harga_bulanan) AS SewaTermurah
FROM kamar_kos;

-- 2. MIN() dengan WHERE: nyari durasi panggilan paling singkat yang statusnya sudah selesai
SELECT MIN(durasi_detik) AS PanggilanTersingkat
FROM log_telepon
WHERE status = 'Selesai';

-- 3. MIN() pada kolom Date & GROUP BY: nyari tanggal daftar paling awal per kota asal peserta
SELECT MIN(tanggal_daftar) AS PendaftarPertama, kota_asal
FROM peserta_seminar
GROUP BY kota_asal;

-- 4. MAX(): nyari IPK tertinggi di tabel wisudawan dengan alias
SELECT MAX(ipk) AS IpkTerbaik
FROM data_wisudawan;

-- 5. MAX() dengan GROUP BY: nyari kapasitas baterai terbesar untuk masing-masing merek HP
SELECT MAX(kapasitas_mah) AS BateraiTerbesar, merek
FROM katalog_hp
GROUP BY merek;
```

