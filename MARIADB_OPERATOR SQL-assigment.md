# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman MARIADB


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI MARIADB = MARIADB OPERATOR SQL (ASSIGMENT)
### pengertian

jadi Di MariaDB Server SQL, assignment operator dipakai buat ngisi nilai ke variabel atau kolom, yang penting banget buat manipulasi data dan logika program. Ada dua operator yang dibahas di dokumentasi ini: := (khusus assignment variabel) dan = (yang juga berfungsi sebagai comparison operator di konteks lain).

### 1. Operator Penugasan :=
yang pertama ada Operator := (var_name := expr) yaitu mengisi nilai di sebelah kanan ke variabel di sebelah kiri. Berbeda dari =, operator ini bisa dipakai untuk user-defined variables di berbagai konteks termasuk di dalam SELECT. Untuk variabel lokal (local variables), := cuma valid di dalam SET (menulis SELECT x := 5 jika x adalah variabel lokal akan memicu syntax error), dan kalau mau ngasih nilai yang sama ke beberapa variabel, LAST_VALUE() juga bisa berguna.

### 2. Operator Penugasan =
yang kedua Operator = (identifier = expr) yaitu mengisi nilai di sebelah kanan ke variabel atau kolom di sebelah kiri, tetapi karena bisa ambigu dengan perbandingan, penggunaannya dibatasi. Sebagai assignment operator, = cuma valid di pernyataan SET, klausa SET pada UPDATE, serta klausa SET dan ON DUPLICATE KEY UPDATE pada INSERT; di luar itu = dipakai buat membandingkan nilai. Operator ini bekerja untuk user-defined variables maupun local variables.   

### Example ASSIGNMENT OPERATORS MARIADB
```
UPDATE table_name SET x = 2 WHERE x > 100;
SET @x = 1, @y := 2;
SELECT @x := 10;
SELECT @x, @y := @x;
```
Example ini MariaDB buat nunjukin penugasan kolom di UPDATE, penugasan berdampingan di SET, serta penugasan variabel di dalam

## 5 CONTOH PENERAPAN ASSIGNMENT OPERATORS MARIADB
### CONTOH 1
```
SELECT @x := 10;
```
Contoh ini MariaDB buat mengisi user-defined variable @x dengan 10 langsung di dalam SELECT.   

### CONTOH 2
```
SELECT @x, @y := @x;
```
Contoh ini MariaDB buat menyalin nilai @x ke @y sambil menampilkannya di hasil SELECT. 

### CONTOH 3
```
SET @x = 1, @y := 2;
```
Contoh ini MariaDB buat mengisi dua variabel sekaligus di SET memakai = dan :=  

### CONTOH 4
```
UPDATE table_name SET x = 2 WHERE x > 100;
```

Contoh ini MariaDB buat memakai = di klausa SET pada UPDATE untuk mengubah kolom x.   

### CONTOH 5
```
INSERT INTO table_name (id, x) VALUES (1, 10)
ON DUPLICATE KEY UPDATE x = x + 5;
```
Contoh ini source code MariaDB buat memakai = di ON DUPLICATE KEY UPDATE saat menangani duplikasi kunci pada INSERT.

