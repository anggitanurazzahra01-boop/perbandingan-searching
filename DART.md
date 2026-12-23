# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman DART


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim		  	: 1251170027

## MATERI DART = Dart Comparison, Dart Logical, Dart Type Test

jadi materi ini ngebahas tiga jenis operator penting di Dart yang sering banget kepake buat bikin syarat, ngegabungin logika, sama ngecek tipe data. Kalau kita bikin program yang punya percabangan (if/else) atau perulangan (while/for), ketiga operator ini bakal jadi "otak" yang bantu program kita buat ngambil keputusan yang tepat pas lagi jalan.

### - Dart Comparison

Tugas utamanya itu ngebandingin dua nilai, terus ngasih jawaban berupa tipe data bool yang cuma punya dua kemungkinan yaitu true atau false.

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

### - Dart Logical

jadi Operator ini dipake buat ngegabungin atau ngebalik beberapa kondisi true/false sekaligus. syaratnya input yang digabung harus berupa nilai bool, dan hasil akhirnya juga pasti bool.

- && (and): ini itu semua kondisi wajib true. Kalau ada satu aja yang false, hasil akhirnya langsung false. jadi cocok buat syarat yang ketat (contoh: harus punya kartu anggota (dan) tidak punya denda).

- || (or): kalo ini cukup minimal satu kondisi aja yang true, hasil akhirnya langsung true. Baru bakal false kalau semuanya salah. cocok buat syarat alternatif (contoh: dapat diskon kalau member (atau) belanja di atas 100 ribu).

- ! (NOT): ini buat ngebalik hasil logika (!true jadi false, dan !false jadi true). ini bisa dipake biar kondisi lebih natural dibaca, kayak if (!sudahLogin).

- short-Circuit Evaluation (Evaluasi Cepat): jadi yang saya baca dart itu pintar, dia baca kondisi dari kiri ke kanan dan langsung berhenti kalau hasil akhirnya udah ketahuan:

> - pada &&, kalo kondisi kiri udah false, kondisi kanan langsung di skip (karena hasil akhirnya pasti false).

> - pada ||, kalo kondisi kiri sudah true, kondisi kanan langsung di skip (karena hasil akhirnya pasti true).

### - Dart Type Test

jadi kadang kita punya variabel yang tipenya masih umum banget, misalnya Object (di Dart, Object bisa nyimpan nilai apa saja selain null). jadi operator ini dipakai buat ngecek atau memastikan tipe data aslinya pas program lagi jalan.

- is (Cek Sesuai Tipe): ini bernilai true kalau suatu nilai memang punya tipe data tersebut. biasanya kalo dipake di dalam blok if, dart punya fitur otomatis bernama type promotion artinya di dalam blok if itu, dart langsung "percaya" tipe datanya sehingga kita bisa bebas pakai properti atau method khusus tipe tersebut (misalnya langsung panggil .toUpperCase() untuk String) tanpa perlu konversi manual.

- is! (Cek Bukan Tipe): kalo ini kebalikan dari is, bernilai true kalau nilai tersebut bukan dari tipe data yang dimaksud.

- as (Type Cast): dipake buat memaksa suatu nilai diperlakukan sebagai tipe data tertentu.

> triggger warning!!: kalo ternyata tipe aslinya nggak cocok, program bakal langsung crash/error saat dijalankan. Karena itu, lebih aman cek dulu pakai is sebelum menggunakannya.

> NOTED!!: as bukan buat ngubah isi atau nilai data. 

```
5 Contoh dari Dart Comparison, Dart Logical, Dart Type Test
// 1. COMPARISON: Cek tinggi minimum & bandingkan String 
void main() {
  int tinggi = 162;
  bool lolosTinggi = tinggi >= 160;
  String role = 'Admin';
  print('Lolos tinggi: $lolosTinggi, Role cocok: ${role == 'admin'}');
}

 // 2. Comparison (compareTo): Cek urutan abjad nama kota
void main() {
  print('Urutan jakarta vs bogor: ${'jakarta'.compareTo('bogor')}'); // > 0
}

  // 3. Logical (&&, ||, !): Syarat masuk lab komputer
void main() {
  bool punyaKartu = true;
  bool jamBuka = true;
  bool adminOverride = false;
  bool terkunci = false;
  print('Akses lab: ${((punyaKartu && jamBuka) || adminOverride) && !terkunci}');
}

  // 4. Logical Short-Circuit: Cek panjang String nullable dengan aman
void main() {
  String? nama = null;
  print('Nama valid: ${nama != null && nama.length > 3}'); // false, tidak error
}

  // 5. Type Test (is, is!, as): Cek tipe Object & konversi String ke int
void main() {
  Object suhu = 36.5;
  Object judul = 'algoritma';
  print('Suhu double? ${suhu is double}, bukan String? ${suhu is! String}');
  if (judul is String) {
    print('Judul kapital: ${judul.toUpperCase()}'); // type promotion
  }
  int angka = int.parse('42'); // konversi nilai (bukan pakai 'as')
  print('Hasil parse + 8 = ${angka + 8}');
}
```
