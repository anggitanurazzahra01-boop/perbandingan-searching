# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman MARIADB


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI MARIADB = MARIADB OPERATOR SQL (ARITMATIKA)
### pengertian
jadi Operator aritmatika di MariaDB dipakai buat ngitung angka langsung di dalam query SQL. mulai dari penjumlahan, pengurangan, perkalian, pembagian, sampai sisa bagi. Di luar hitungan dasar, ada beberapa perilaku khas yang sering bikin kaget kalau nggak diperhatiin yaitu seperti presisi BIGINT, pembagian nol yang ngasilin NULL, aturan unsigned, sama batas desimal div_precision_increment.   

### OPERATOR ARITMATIKA
- Penjumlahan (+): yaitu menjumlahkan dua angka, kalau keduanya bilangan bulat, presisinya BIGINT (dan kalau ada yang unsigned, hasilnya juga unsigned), sedangkan untuk bilangan riil atau string ikut presisi tertinggi.
- Pengurangan (-): yaitu mengurangi dua angka dan juga bisa dipakai sebagai minus unary buat membalik tanda nilai. Hasilnya ikut presisi BIGINT / unsigned kecuali NO_UNSIGNED_SUBTRACTION aktif.
- Perkalian (*): yaitu mengalikan dua angka, kalau hasil perkalian integer melewati batas BIGINT, MariaDB ngeluarin error 1690 (out of range). Kasih .0 (jadi DECIMAL) biar perhitungannya aman.
- Pembagian (/): yaitu membagi dua angka dengan skala desimal mengikuti div_precision_increment (bawaannya 4, bisa diatur 0–38). Pembagian nol menghasilkan NULL, dan pada mode ketat INSERT/UPDATE bisa gagal.
- Modulo (% / MOD): yaitu mengembalikan sisa pembagian N % M (sama seperti MOD(N, M) atau N MOD M), dan operannya juga bisa berupa bilangan desimal.   

### Example OPERATOR ARITMATIKA MARIADB
```
SELECT 3 + 5;
SELECT 96 - 9;
SELECT 7 * 6;
SELECT 4 / 5;
SELECT 1042 % 50;
```
Example ini MariaDB buat nampilin contoh dasar kelima operator aritmatika sekaligus: hasil 8, 87, 42, 0.8000, dan 42.

## 5 CONTOH PENERAPAN OPERATOR ARITMATIKA MARIADB
### CONTOH 1
```
SELECT 3 + 5;
SELECT 96 - 9;
SELECT 15 - 17;
SELECT 3.66 - 1.333;
SELECT -(3 + 5);
```
Contoh ini MariaDB buat penjumlahan, pengurangan bilangan bulat (termasuk hasil negatif -2), pengurangan desimal 2.327, dan minus unary -(3 + 5) yang hasilnya -8.   

### CONTOH 2
```
SELECT 7 * 6;
SELECT 1234567890 * 9876543210.0;
SELECT 18014398509481984 * 18014398509481984.0;
```
Contoh ini MariaDB buat perkalian angka besar pakai .0 (DECIMAL) supaya nggak kena error BIGINT value is out of range.   

### CONTOH 3
```
SELECT 4 / 5;
SELECT 300 / (2 - 2);
SELECT 300 / 7;
SET div_precision_increment = 6;
SELECT 300 / 7;
```
Contoh ini MariaDB buat pembagian biasa, pembagian nol yang menghasilkan NULL, dan perubahan div_precision_increment dari 4 jadi 6 di sesi aktif.   

### CONTOH 4
```
SELECT 1042 % 50;
SELECT 0.5 % 0.33;
SELECT MOD(1042, 50);
SELECT 1042 MOD 50;
```
Contoh ini MariaDB buat modulo bilangan bulat maupun desimal, sekaligus nunjukin penulisan setara MOD() dan MOD.

### CONTOH 5
```
SELECT 18014398509481984 * 18014398509481984;
```
Contoh ini source code MariaDB buat nunjukin kasus overflow saat dua bilangan bulat besar dikalikan tanpa tipe DECIMAL, sehingga memicu ERROR 1690 (22003).   


















