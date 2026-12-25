# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman DART


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI DART = DART COMPARISON
### pengertian

jadi operator ini tuh kayak "juri" yang tugasnya ngebandingin dua nilai dan ngasih jawaban pasti berupa bool (true atau false). Ini kepake banget pas butuh bikin kondisi di if atau perulangan. Operatornya ada 6: == (sama dengan), != (nggak sama dengan), > (lebih besar), < (lebih kecil), >= (lebih besar atau sama dengan), dan <= (lebih kecil atau sama dengan). Khusus buat ngebandingin urutan huruf atau teks (string), biasa pakai .compareTo().

### 6 Simbol Utama yang Wajib Hafal:

- == (sama dengan): itu artinya bernilai true kalau kedua nilainya sama.

- != (tidak sama dengan): kebalikan dari ==, bernilai true kalau kedua nilainya beda.

- (>) (lebih besar dari) dan < (lebih kecil dari).

- (>=) (lebih besar atau sama dengan) dan <= (lebih kecil atau sama dengan).

### Bisa Disimpan ke Variabel bool

jadi hasil perbandingan nggak harus langsung ditaruh di dalam if. kita bisa nyimpen hasilnya ke variabel bool (misal bool lulus = nilai >= 75;) biar kodenya lebih rapi dan gampang dipakai ulang di bagian lain.

### Kalo perbandingan Angka (int vs double)

jadi di Dart, angka bulat kayak 10 (int) dan angka desimal kayak 10.0 (double) dianggap sama nilainya saat dibandingkan pakai ==.

### Aturan Khusus Buat Teks (String)

jadi buat tipe data teks, kita cuma bisa pake == dan !=. Dart itu peka huruf besar kecil, jadi 'anggi' dan 'Anggi' dianggap beda. Kita juga nggak bisa pakai < atau > di String karena bakal error. Kalo mau ngecek urutan abjad dua teks, pake method compareTo():

- hasil negatif kalau teks pertama urutannya lebih dulu di abjad.

- hasil 0 kalau kedua teks sama persis.

- hasil positif kalau teks pertama urutannya belakangan.

### Example DART Comparison
```
void main() {
  int x = 5;
  int y = 3;

  print(x == y);
  print(x != y);
  print(x > y);
  print(x < y);
  print(x >= 5);
  print(y <= 2);
}
```
Example ini ngebandingin x (5) dan y (3) pakai enam operator perbandingan (==, !=, >, <, >=, <=), dan tiap print() ngeluarin nilai bool sesuai hasil perbandingannya.

## 5 CONTOH PENERAPAN SOURCECODE DART COMPARISON

### CONTOH 1
```
// 1. Cek apakah nilai ujian anggi sudah memenuhi KKM (>=)
void main() {
  int nilaianggi = 82;
  int kkm = 75;
  print(nilaianggi >= kkm); // true
}
```
Contoh ini source code Dart buat ngebandingin nilaianggi sama kkm pakai >= buat mastiin nilai ujian sudah memenuhi syarat lulus.

### CONTOH 2
```
// 2. Cek apakah password yang diketik cocok (==)
void main() {
  String inputPass = "anggi123";
  String passAsli = "anggi123";
  print(inputPass == passAsli); // true
}
```
Contoh ini source code Dart buat ngecek apakah teks inputPass sama persis dengan passAsli pakai operator ==.

### CONTOH 3
```
// 3. Cek apakah stok barang belum habis (!=)
void main() {
  int stok = 0;
  print(stok != 0); // false
}
```
Contoh ini source code Dart buat mastiin jumlah stok tidak sama dengan 0 pakai operator !=.

### CONTOH 4
```
// 4. Cek apakah umurku lebih muda dari batas maksimal (<)
void main() {
  int umuranggi = 19;
  print(umuranggi < 25); // true
}
```
Contoh ini source code Dart buat ngebandingin umurku dengan batas 25 pakai operator <.

### CONTOH 5
```
// 5. Bandingin urutan abjad dua nama pakai compareTo()
void main() {
  String nama1 = "Nur";
  String nama2 = "Anggi";
  print(nama1.compareTo(nama2) > 0); // true (N setelah A)
}
```
Contoh ini source code Dart buat ngebandingin urutan abjad antara nama1 dan nama2 lewat compareTo() lalu mengecek hasilnya lebih besar dari 0.
