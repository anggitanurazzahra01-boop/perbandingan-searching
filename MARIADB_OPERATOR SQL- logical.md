# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman MARIADB


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI MARIADB = MARIADB OPERATOR SQL (LOGICAL)
### pengertian
jadi operator logika (logical operators) di MariaDB dipakai buat menggabungkan atau membalik nilai kebenaran dari beberapa ekspresi SQL misalnya di kondisi WHERE atau perhitungan boolean. Hasilnya berupa 1 (benar), 0 (salah), atau NULL (tidak diketahui), tergantung aturan tiap operator saat bertemu nilai nol, bukan nol, atau NULL.

### OPERATOR LOGIKA
- Logical AND (AND, &&): mengembalikan 1 kalau semua operand bernilai bukan nol dan tidak NULL, 0 kalau ada satu atau lebih operand bernilai 0, selain itu NULL (misalnya 1 && NULL jadi NULL, tapi 0 && NULL tetap 0). Operator ini mendukung short-circuit evaluation.
- Logical OR (OR, ||): mengembalikan 1 kalau ada operand yang bukan nol, 0 kalau semua operand bernilai 0, dan NULL kalau tidak ada yang bukan nol tapi ada NULL (mendukung short-circuit evaluation). note!: kalau mode PIPES_AS_CONCAT aktif, || berubah fungsi jadi penggabung string (CONCAT), dan di Oracle mode, || mengabaikan NULL (sehingga 0 || NULL jadi 0).
- Logical NOT (NOT, !): membalik nilai kebenaran mengembalikan 1 jika operand 0, 0 jika bukan nol, dan NULL jika operand NULL. Secara bawaan, ! punya prioritas lebih tinggi daripada NOT, kecuali flag HIGH_NOT_PRECEDENCE di SQL_MODE diaktifkan sehingga prioritas keduanya setara.
- Logical XOR (XOR): kependekan dari eXclusive OR. Mengembalikan NULL jika salah satu operand NULL; untuk operand non-NULL, hasilnya 1 jika jumlah operand bukan nol ganjil, dan 0 jika genap. Evaluasinya berjalan dari kiri ke kanan (contoh: 1 XOR 1 XOR 1 dihitung (1 XOR 1) dulu jadi 0, lalu 0 XOR 1 jadi 1).   

### Example LOGICAL OPERATORS MARIADB
```
SELECT 1 && 1, 1 && 0, 0 && NULL;
SELECT 1 || 0, 0 || 0, 1 || NULL, 0 || NULL;
SELECT NOT 10, NOT 0, NOT NULL;
SELECT 1 XOR 1, 1 XOR 0, 1 XOR NULL;
```
Example ini MariaDB buat nampilin perilaku dasar keempat operator logika saat bertemu nilai 1, 0, dan NULL.

## 5 CONTOH PENERAPAN LOGICAL OPERATORS MARIADB
### CONTOH 1
```
SELECT 1 && 1;
SELECT 1 && 0;
SELECT 1 && NULL;
SELECT 0 && NULL;
SELECT NULL && 0;
```
Contoh ini MariaDB buat menguji operator && (AND), termasuk perbedaan 1 && NULL yang menghasilkan NULL dengan 0 && NULL maupun NULL && 0 yang tetap menghasilkan 0.

### CONTOH 2
```
SELECT 1 || 1;
SELECT 1 || 0;
SELECT 0 || 0;
SELECT 0 || NULL;
SELECT 1 || NULL;
```
Contoh ini MariaDB buat menguji operator || (OR), di mana keberadaan 1 tetap menghasilkan 1 meski dipasangkan dengan NULL, sedangkan 0 || NULL menghasilkan NULL (kecuali di Oracle mode yang menghasilkan 0).   

### CONTOH 3
```
SELECT NOT 10;
SELECT NOT 0;
SELECT NOT NULL;
SELECT !(1 + 1);
SELECT !1 + 1;
```
Contoh ini MariaDB buat menguji operator NOT dan !, sekaligus memperlihatkan perbedaan prioritas antara !(1 + 1) yang menghasilkan 0 dan !1 + 1 yang menghasilkan 1.

### CONTOH 4
```
SELECT 1 XOR 1;
SELECT 1 XOR 0;
SELECT 1 XOR NULL;
SELECT 1 XOR 1 XOR 1;
```
Contoh ini MariaDB buat menguji XOR yang mengevaluasi dari kiri ke kanan, sehingga 1 XOR 1 XOR 1 menghasilkan 1.

### CONTOH 5
```
SET sql_mode = 'PIPES_AS_CONCAT';
SELECT 'Halo ' || 'MariaDB';

SET sql_mode = 'ORACLE';
SELECT 0 || NULL;
```
Contoh ini MariaDB buat nunjukin perubahan perilaku simbol || saat PIPES_AS_CONCAT aktif (jadi penggabung string) dan saat berada di Oracle mode (mengabaikan NULL).   










