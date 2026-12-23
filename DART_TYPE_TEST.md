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

## contoh 5 kode

### CONTOH 1
```
1. Pakai 'is' buat ngecek tipe String dan otomatis akses .length
void main() {
  Object data = "Halo Dart";
  if (data is String) {
    print("Panjang teks: ${data.length}");
  }
```
