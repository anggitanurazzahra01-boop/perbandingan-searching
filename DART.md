# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman SQL


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI DART = Dart Comparison, Dart Logical, Dart Type Test

jadi materi ini ngebahas tiga jenis operator penting di Dart yang sering banget kepake buat bikin syarat, ngegabungin logika, sama ngecek tipe data. Kalau kita bikin program yang punya percabangan (if/else) atau perulangan (while/for), ketiga operator ini bakal jadi "otak" yang bantu program kita buat ngambil keputusan yang tepat pas lagi jalan.

### - Dart Comparison

1. Comparison Operators (Operator Perbandingan)

Tugas utamanya itu ngebandingin dua nilai, terus ngasih jawaban berupa tipe data bool yang cuma punya dua kemungkinan yaitu true atau false.

### 6 Simbol Utama yang Wajib Hafal:

== (sama dengan): bernilai true kalau kedua nilainya sama. (Hati-hati jangan ketuker sama = tunggal yang dipakai buat ngisi nilai ke variabel).

!= (tidak sama dengan): kebalikan dari ==, bernilai true kalau kedua nilainya beda.

> (lebih besar dari) dan < (lebih kecil dari).

>= (lebih besar atau sama dengan) dan <= (lebih kecil atau sama dengan).

Bisa Disimpan ke Variabel bool: Hasil perbandingan nggak harus langsung ditaruh di dalam if. Kita bisa nyimpen hasilnya ke variabel bool (misal bool lulus = nilai >= 75;) biar kodenya lebih rapi dan gampang dipakai ulang di bagian lain.

Perbandingan Angka (int vs double): Di Dart, angka bulat kayak 10 (int) dan angka desimal kayak 10.0 (double) dianggap sama nilainya saat dibandingkan pakai ==.

Aturan Khusus Buat Teks (String): Buat tipe data teks, kita cuma bisa pakai == dan !=. Dart itu peka huruf besar-kecil (case-sensitive), jadi 'admin' dan 'Admin' dianggap beda. Kita juga nggak bisa pakai < atau > di String karena bakal error. Kalau mau ngecek urutan abjad dua teks, pakai method compareTo():

Hasil negatif kalau teks pertama urutannya lebih dulu di abjad.

Hasil 0 kalau kedua teks sama persis.

Hasil positif kalau teks pertama urutannya belakangan.

(Catatan: di urutan ASCII/Unicode, huruf kapital selalu dianggap ada di depan huruf kecil).

2. Logical Operators (Operator Logika)

Operator ini dipakai buat nggabungin atau ngebalik beberapa kondisi true/false sekaligus. Syaratnya: input yang digabung harus berupa nilai bool, dan hasil akhirnya juga pasti bool.

&& (AND): Semua kondisi wajib true. Kalau ada satu aja yang false, hasil akhirnya langsung false. Cocok buat syarat yang ketat (contoh: harus punya kartu anggota DAN tidak punya denda).

|| (OR): Cukup minimal satu kondisi aja yang true, hasil akhirnya langsung true. Baru bakal false kalau semuanya salah. Cocok buat syarat alternatif (contoh: dapat diskon kalau member ATAU belanja di atas 100 ribu).

! (NOT): Buat ngebalik hasil logika (!true jadi false, dan !false jadi true). Enak banget dipakai biar kondisi lebih natural dibaca, kayak if (!sudahLogin).

Short-Circuit Evaluation (Evaluasi Cepat): Dart itu pintar, dia baca kondisi dari kiri ke kanan dan langsung berhenti kalau hasil akhirnya sudah ketahuan:

Pada &&, kalau kondisi kiri sudah false, kondisi kanan langsung di-skip (karena hasil akhirnya pasti false).

Pada ||, kalau kondisi kiri sudah true, kondisi kanan langsung di-skip (karena hasil akhirnya pasti true).

Ini penting banget buat ngecek variabel nullable (variabel yang boleh bernilai null) sebelum mengakses propertinya, supaya aplikasi nggak crash gara-gara null error.

3. Type Test Operators (Operator Cek Tipe Data)

Kadang kita punya variabel yang tipenya masih umum banget, misalnya Object (di Dart, Object bisa nyimpan nilai apa saja selain null). Nah, operator ini dipakai buat ngecek atau memastikan tipe data aslinya pas program lagi jalan (runtime).

is (Cek Sesuai Tipe): Bernilai true kalau suatu nilai memang punya tipe data tersebut. Asyiknya, kalau dipakai di dalam blok if, Dart punya fitur otomatis bernama type promotion—artinya di dalam blok if itu, Dart langsung "percaya" tipe datanya sehingga kita bisa bebas pakai properti/method khusus tipe tersebut (misalnya langsung panggil .toUpperCase() untuk String) tanpa perlu konversi manual.

is! (Cek Bukan Tipe): Kebalikan dari is, bernilai true kalau nilai tersebut bukan dari tipe data yang dimaksud.

as (Type Cast): Dipakai buat memaksa suatu nilai diperlakukan sebagai tipe data tertentu.

Hati-hati: Kalau ternyata tipe aslinya nggak cocok, program bakal langsung crash/error saat dijalankan. Karena itu, lebih aman cek dulu pakai is sebelum menggunakannya.

Penting diingat: as bukan buat ngubah isi/nilai data. Kalau kamu punya teks '42' dan mau diubah jadi angka 42, jangan pakai as int, tapi pakai int.parse('42').

5 Contoh Kode Dart Orisinal (Beda dari Web, Konteks Sama)

void main() {
  // 1. Comparison: Cek tinggi minimum & bandingkan String (case-sensitive)
  int tinggi = 162;
  bool lolosTinggi = tinggi >= 160;
  String role = 'Admin';
  print('Lolos tinggi: $lolosTinggi, Role cocok: ${role == 'admin'}');

  // 2. Comparison (compareTo): Cek urutan abjad nama kota
  print('Urutan jakarta vs bogor: ${'jakarta'.compareTo('bogor')}'); // > 0 (jakarta setelah bogor)

  // 3. Logical (&&, ||, !): Syarat masuk lab komputer
  bool punyaKartu = true;
  bool jamBuka = true;
  bool adminOverride = false;
  bool terkunci = false;
  print('Akses lab: ${(punyaKartu && jamBuka) || (adminOverride && !terkunci)}');

  // 4. Logical Short-Circuit: Cek panjang String nullable dengan aman
  String? nama = null;
  print('Nama valid: ${nama != null && nama.length > 3}'); // false, tidak error

  // 5. Type Test (is, is!, as): Cek tipe Object & konversi String ke int
  Object suhu = 36.5;
  Object judul = 'algoritma';
  print('Suhu double? ${suhu is double}, bukan String? ${suhu is! String}');
  if (judul is String) {
    print('Judul kapital: ${judul.toUpperCase()}'); // type promotion
  }
  int angka = int.parse('42'); // konversi nilai (bukan pakai 'as')
  print('Hasil parse + 8 = ${angka + 8}');
}
