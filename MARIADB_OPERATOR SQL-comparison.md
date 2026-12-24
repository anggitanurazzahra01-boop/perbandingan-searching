# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman MARIADB


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI MARIADB = MARIADB OPERATOR SQL (COMPARISON)
### pengertian
Operator perbandingan di MariaDB dipakai buat ngecek hubungan antar-nilai—apakah sama, beda, lebih besar/kecil, berada di dalam rentang, cocok dengan daftar, bernilai NULL, valid JSON, atau memenuhi nilai boolean tertentu. Hasil perbandingannya umumnya 1 (benar), 0 (salah), atau NULL (tidak diketahui), dengan konversi tipe otomatis saat operannya berbeda tipe.

### OPERATOR OPERATOR PADA COMPARISON

- BETWEEN AND & NOT BETWEEN: mengecek apakah nilai berada di rentang [min, max] secara inklusif (tidak menukar batas kalau min > max, dan NOT BETWEEN setara dengan NOT (expr BETWEEN min AND max) serta dipengaruhi HIGH_NOT_PRECEDENCE pada bentuk alternatif).

- COALESCE(value, ...): mengembalikan nilai non-NULL pertama (atau NULL kalau semua NULL); untuk dua argumen sama seperti IFNULL(), dan pada heksadesimal tipe literalnya tetap terjaga pada versi terbaru.

- = (sama dengan): mengembalikan 1 jika sama, 0 jika beda, NULL jika ada NULL; mengikuti collation (bawaannya case- & accent-insensitive, pakai BINARY untuk byte-by-byte), mendukung perbandingan baris, dan konversi string ke angka bisa memicu warning 1292.

- | >=, >, <=, <: perbandingan urutan angka, string (mengikuti collation), maupun baris (row comparisons); mengembalikan NULL jika salah satu operand NULL.

- GREATEST(...) & LEAST(...): mengambil nilai terbesar atau terkecil dari minimal dua argumen; LEAST() mengembalikan NULL jika ada argumen NULL (kecuali tanggal tidak valid seperti DATE('') yang diperlakukan sebagai nol/0000-00-00 sesuai aturan dokumen).

- IN (...) & NOT IN (...): mengecek kecocokan terhadap daftar nilai atau subquery (= ANY / <> ALL); perilaku NULL bergantung pada apakah ada kecocokan yang pasti 1 atau tidak sama sekali.

- INTERVAL(N0, N1, N2, ...): mengembalikan indeks argumen terakhir yang <= N0 (0 jika lebih kecil dari N1, -1 jika N0 NULL), dengan syarat N1 <= N2 <= ....

- IS JSON / IS NOT JSON: memeriksa validitas JSON (RFC 8259 / SQL:2016, tersedia mulai MariaDB 12.3) dengan opsi VALUE, ARRAY, OBJECT, SCALAR serta WITH/WITHOUT UNIQUE KEYS (mengembalikan NULL jika input NULL).

- IS NULL, IS NOT NULL, & ISNULL(expr): mengecek NULL secara eksplisit (1/0, bukan NULL); IS NULL juga punya opsi kompatibilitas sql_auto_is_null untuk kolom AUTO_INCREMENT.

- IS (IS TRUE, IS FALSE, IS UNKNOWN): menguji nilai logika boolean dan selalu mengembalikan 1 atau 0 (berbeda dari = TRUE yang hanya cocok dengan 1).

- != / <>: mengecek ketidaksamaan dua nilai (termasuk perbandingan baris), mengembalikan 1 jika beda, 0 jika sama, atau NULL jika ada NULL.

### Example COMPARISON OPERATORS MARIADB
```
SELECT 1 = 0, 'abc' = 'ABC', BINARY 'abc' = 'ABC';
SELECT 1 BETWEEN 2 AND 3, 'b' BETWEEN 'a' AND 'c';
SELECT COALESCE(NULL, 1), ISNULL(1 / 0), 1 IS NOT NULL;
SELECT GREATEST(2, 0), LEAST(34.0, 3.0, 5.0, 767.0);
SELECT 2 IN (0, 3, 5, 7), '.01' <> '0.01';
```
Example ini MariaDB buat merangkum perbandingan kesetaraan, rentang, NULL, nilai ekstrem, daftar, dan ketidaksamaan dalam satu blok.

## 5 CONTOH PENERAPAN SOURCECODE COMPARISON OPERATORS MARIADB
### CONTOH 1
```
SELECT 1 = 0, '0' = 0, '0.01' = 0, 2 >= 2, 2 > 2, 0.1 <= 2, 3 < '4', '.01' <> '0.01';
```
Contoh ini MariaDB buat menguji operator relasional dasar (=, >=, >, <=, <, <>/!=), konversi tipe string ke angka, dan case-insensitivity.

### CONTOH 2
```
SELECT 1 BETWEEN 2 AND 3, 5 BETWEEN 5 AND 2, 1 NOT BETWEEN 2 AND 3, 1 BETWEEN 1 AND NULL;
SELECT 2 IN (0, 3, 5, 7), 1 IN (1, 2, NULL), 5 NOT IN (1, 2, NULL);
```
Contoh ini MariaDB buat membandingkan BETWEEN/NOT BETWEEN (termasuk batas yang tidak ditukar) serta IN/NOT IN saat ada elemen NULL.

### CONTOH 3
```
SELECT COALESCE(NULL, NULL, NULL), COALESCE(SUM(score), 0) FROM student;
SELECT 1 IS NULL, NULL IS NULL, 1 IS NOT NULL, ISNULL(1 + 1), ISNULL(1 / 0);
```
Contoh ini MariaDB buat menangani nilai kosong dengan COALESCE(), IS NULL, IS NOT NULL, dan ISNULL().

### CONTOH 4
```
SELECT GREATEST(2, 0), GREATEST('B', 'A', 'C'), LEAST(2, 0), LEAST(NULL, '2026-10-05');
SELECT INTERVAL(22, 24, 26, 28), INTERVAL(27, 25, 26, 27), INTERVAL(10, 2, NULL);
```
Contoh ini MariaDB buat mencari nilai maksimum/minimum dengan GREATEST() dan LEAST(), lalu menentukan posisi indeks rentang dengan INTERVAL().

### CONTOH 5
```
SELECT 1 IS TRUE, 2 = TRUE, 2 IS TRUE, NULL IS UNKNOWN;
SELECT '{"a": "42"}' IS JSON OBJECT, '[1,2,3]' IS JSON ARRAY, 'invalid' IS NOT JSON;
SELECT '{"a": 42, "a": 1}' IS JSON WITH UNIQUE KEYS;
```
Contoh ini MariaDB buat menguji nilai boolean lewat IS (dibandingkan = TRUE) serta validasi tipe dan keunikan kunci JSON lewat IS JSON.









