# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman DART


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI DART = DART LOGICAL
### pengertian

Jadi operator ini dipake buat ngegabungin atau ngebalik beberapa kondisi true/false sekaligus. Syaratnya input yang digabung harus berupa nilai bool, dan hasil akhirnya juga pasti bool. jadi ada tiga jenis: && (AND, wajib benar semua), || (OR, cukup salah satu yang benar), dan ! (NOT, buat ngebalik true jadi false atau sebaliknya). Di Dart, && dan || itu pintar (short-circuit): kalau kondisi pertama udah cukup nentuin hasil akhir, kondisi kedua langsung dilewati.

- && (and): ini itu semua kondisi wajib true. Kalau ada satu aja yang false, hasil akhirnya langsung false. jadi cocok buat syarat yang ketat (contoh: harus punya kartu anggota (dan) tidak punya denda).

- || (or): kalo ini cukup minimal satu kondisi aja yang true, hasil akhirnya langsung true. Baru bakal false kalau semuanya salah. cocok buat syarat alternatif (contoh: dapat diskon kalau member (atau) belanja di atas 100 ribu).

- ! (NOT): ini buat ngebalik hasil logika (!true jadi false, dan !false jadi true). ini bisa dipake biar kondisi lebih natural dibaca, kayak if (!sudahLogin).

- short-Circuit Evaluation (Evaluasi Cepat): jadi yang saya baca dart itu pintar, dia baca kondisi dari kiri ke kanan dan langsung berhenti kalau hasil akhirnya udah ketahuan:

> - pada &&, kalo kondisi kiri udah false, kondisi kanan langsung di skip (karena hasil akhirnya pasti false).

> - pada ||, kalo kondisi kiri sudah true, kondisi kanan langsung di skip (karena hasil akhirnya pasti true).

### Example DART Logical
```
void main() {
  int age = 25;
  bool hasTicket = true;

  print(age >= 18 && hasTicket);
  print(age >= 30 && hasTicket);
}
```
Example ini ngegabungin syarat umur sama kepemilikan tiket pakai operator && (AND); yang pertama true karena keduanya terpenuhi, sedangkan yang kedua false karena age >= 30 nggak lolos.

## 5 CONTOH PENERAPAN SOURCECODE DART LOGICAL

### CONTOH 1
```
// 1. AND (&&): Boleh ikut ujian kalau hadir cukup & lunas administrasi
void main() {
  bool hadirCukup = true;
  bool lunasAdmin = true;
  print(hadirCukup && lunasAdmin); // true
}
```
Contoh ini source code Dart buat ngecek syarat ikut ujian pakai operator &&, yang baru menghasilkan true kalau kehadiran cukup dan administrasi lunas.

### CONTOH 2
```
// 2. OR (||): Dapat diskon kalau member ATAU belanja >= 100rb
void main() {
  bool isMember = false;
  int belanja = 120000;
  print(isMember || belanja >= 100000); // true
}
```
Contoh ini source code Dart buat ngecek kelayakan diskon pakai operator ||, cukup salah satu syarat (member atau belanja minimal 100rb) yang terpenuhi.

### CONTOH 3
```
// 3. NOT (!): Cek apakah toko tidak sedang tutup
void main() {
  bool tokoTutup = false;
  print(!tokoTutup); // true
}
```
Contoh ini source code Dart buat membalik nilai tokoTutup pakai operator ! supaya ketahuan tokonya sedang buka.

### CONTOH 4
```
// 4. Gabungan && dan ||: Akses ruangan lab
void main() {
  bool punyaKartu = true;
  bool aslab = false;
  bool adaJadwal = true;
  print(punyaKartu && (aslab || adaJadwal)); // true
}
```
Contoh ini source code Dart buat ngecek akses lab dengan menggabungkan && dan ||, mewajibkan punya kartu sekaligus berstatus aslab atau punya jadwal.

### CONTOH 5
```
// 5. Gabungan && dan !: Boleh pinjam buku kalau aktif & nggak ada denda
void main() {
  bool akunAktif = true;
  bool punyaDenda = false;
  print(akunAktif && !punyaDenda); // true
}
```
Contoh ini source code Dart buat ngecek izin pinjam buku dengan memadukan && dan ! agar akun aktif dan bebas denda.
