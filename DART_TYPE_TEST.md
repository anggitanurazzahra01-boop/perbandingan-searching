# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman DART


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI DART = DART TYPE TEST
### pengertian

Jadi operator ini dipakai buat ngecek atau memastikan tipe data asli dari suatu variabel pas program lagi jalan (runtime). Soalnya kadang kita punya variabel yang tipenya masih umum banget, misalnya Object (bisa nyimpan nilai apa saja selain null). Operatornya ada 3: is (ngecek apakah tipenya sesuai), is! (ngecek apakah tipenya bukan itu), dan as (maksa ngubah/casting tipe data—tapi harus hati-hati, kalau nggak cocok bisa error).

- is (Cek Sesuai Tipe): ini bernilai true kalau suatu nilai memang punya tipe data tersebut. biasanya kalo dipake di dalam blok if, dart punya fitur otomatis bernama type promotion artinya di dalam blok if itu, dart langsung "percaya" tipe datanya sehingga kita bisa bebas pakai properti atau method khusus tipe tersebut (misalnya langsung panggil .toUpperCase() untuk String) tanpa perlu konversi manual.

- is! (Cek Bukan Tipe): kalo ini kebalikan dari is, bernilai true kalau nilai tersebut bukan dari tipe data yang dimaksud.

- as (Type Cast): dipake buat memaksa suatu nilai diperlakukan sebagai tipe data tertentu.

> triggger warning!!: kalo ternyata tipe aslinya nggak cocok, program bakal langsung crash/error saat dijalankan. Karena itu, lebih aman cek dulu pakai is sebelum menggunakannya.

> NOTED!!: as bukan buat ngubah isi atau nilai data. 

### Example DART Type Test
```
void main() {
  Object value = 42;

  print(value is int);
  print(value is String);
  print(value is num);
}
```
Example ini ngecek tipe asli dari value bertipe Object yang isinya 42 pakai is; hasilnya true buat int dan num, tapi false buat String.

## 5 CONTOH PENERAPAN SOURCECODE DART TYPE TEST

### CONTOH 1
```
1. Pakai 'is' buat ngecek tipe String dan otomatis akses .length
void main() {
  Object data = "Halo Dart";
  if (data is String) {
    print("Panjang teks: ${data.length}");
  }
```
Contoh ini source code Dart buat mastiin data bertipe String pakai is, lalu langsung membaca panjang teksnya lewat .length (ku-tutup kurung kurawal } di akhir biar valid saat di-compile).

### CONTOH 2
```
// 2. Pakai 'is' buat ngecek apakah variabel bertipe int
void main() {
  Object angka = 42;
  print(angka is int); // true
}
```
Contoh ini source code Dart buat ngecek apakah isi variabel Object bernama angka adalah int pakai operator is.

### CONTOH 3
```
// 3. Pakai 'is!' buat ngecek apakah data bukan double
void main() {
  Object nilai = "Seratus";
  print(nilai is! double); // true
}
```
Contoh ini source code Dart buat mastiin nilai bukan bertipe double pakai operator is!.

### CONTOH 4
```
// 4. Pakai 'as' buat casting Object ke String setelah yakin tipenya
void main() {
  Object teksObj = "Catatan belajar";
  String teksAsli = teksObj as String;
  print(teksAsli.toUpperCase()); // CATATAN BELAJAR
}
```
Contoh ini source code Dart buat mengubah paksa tipe teksObj dari Object ke String pakai as, lalu memanggil .toUpperCase().

### CONTOH 5
```
// 5. Cek aman pakai 'is' sebelum 'as' biar nggak crash
void main() {
  Object campuran = 99.5;
  if (campuran is double) {
    double harga = campuran as double;
    print("Harga: Rp$harga");
  }
}
```
Contoh ini source code Dart buat mengecek dulu tipe campuran dengan is double sebelum di-casting dengan as, biar program nggak error saat runtime.
