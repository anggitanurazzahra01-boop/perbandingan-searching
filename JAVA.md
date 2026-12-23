# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman JAVA


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim		  	: 1251170027

## MATERI JAVA = Java If Else (if, else, else if, Short Hand If...Else, Nested If, Logical Operators, Real Life Examples)

jadi di java materi ini ngebahas cara bikin program Java bisa ngambil keputusan sendiri, menentukan baris kode mana yang harus dijalankan dan mana yang harus dilewati. Di kehidupan sehari hari kita selalu melakukan ini contoh kalau hujan bawa payung, kalau nggak hujan ya santai aja.

di Java, semua keputusan itu dicek lewat sebuah kondisi yang hasil akhirnya cuma ada dua kemungkinan: true (benar) atau false (salah). Karena itulah, materi percabangan ini selalu kerja bareng sama tipe data boolean.

## 1. Operator Perbandingan

Supaya bisa bikin syarat atau kondisi kita butuh pembanding dua nilai:

- < (kurang dari) dan <= (kurang dari atau sama dengan)

- > (lebih besar dari) dan >= (lebih besar atau sama dengan)

- == (sama dengan — hati-hati jangan ketuker sama = tunggal yang dipakai buat ngisi nilai ke variabel)

- != (tidak sama dengan)

## 2. Pernyataan if dan Aturannya

- dipake buat ngejalanin satu blok kode hanya kalau kondisinya bernilai true. Kalau false, blok di dalamnya bakal dilewati begitu aja.

- Kata if wajib ditulis huruf kecil semua. Kalau pakai If atau IF, Java bakal langsung ngasih error.

- Variabel Boolean Langsung: jadi Kalau kita sudah punya variabel bertipe boolean, kita bisa langsung naruh namanya di dalam kurung if (namaVariabel). Nulis ini sama persis artinya dengan if (namaVariabel == true), cuma jauh lebih singkat dan enak dibaca.

- Aturan Kurung Kurawal { }: Sebenarnya kalau isi if cuma satu baris kode, Java ngebolehin kita nulis tanpa { }. Tapi ini ada risikonya: tanpa kurung kurawal, cuma baris pertama aja yang dianggap bagian dari if. Baris kedua dan seterusnya bakal tetap jalan terus apa pun hasilnya, dan ini sering banget bikin bug yang susah dicari. Jadi, menurut aku biasain selalu pakai { } biar aman dan jelas seperti yang tertera pada materi di w3school.

## 3. Pernyataan else 

dipake buat ngejalanin kode cadangan ketika kondisi di dalam if bernilai false.

Dua catatan penting:

- else nggak punya syarat di dalam kurung—dia otomatis jalan kalau if di atasnya gagal.

- Jangan pernah naruh titik koma ; tepat setelah if (kondisi), karena itu bakal langsung nutup pernyataan if lebih cepat dan bikin else error atau bertingkah aneh.

## 4. Pernyataan else if (yang banyak pilihan)

dipake kalau kita punya lebih dari dua kemungkinan hasil.

jadi Program bakal ngecek satu satu dari atas ke bawah: kalo if pertama salah, dia lanjut ngecek else if berikutnya. Begitu ketemu satu kondisi yang true, blok itu langsung dijalankan dan sisanya dilewati. Kalo semuanya ternyata false, barulah blok else paling bawah yang jalan.

## 5. Short Hand if...else (Ternary Operator)

Ini cara singkat buat nulis if...else sederhana jadi cuma satu baris pakai tanda ? dan :. Disebut ternary karena terdiri dari tiga bagian: (kondisi) ? hasilKalauTrue : hasilKalauFalse.

Bisa disimpan dulu ke variabel, atau langsung ditaruh di dalam perintah cetak (System.out.println).

Operator ini juga bisa ditumpuk buat lebih dari dua pilihan, tapi dalam materi sebaiknya dipakai buat pilihan yang pendek dan simpel aja. Kalau logikanya panjang atau rumit, pakai if...else biasa jauh lebih gampang dibaca.

## 6. Nested If (If Bersarang)

jadi Artinya kita naruh if di dalam if yang lain.

Gunanya buat ngecek syarat kedua hanya kalau syarat pertama sudah lolos duluan. Ibaratnya masuk gedung: pintu depan harus kebuka dulu (syarat 1), baru kita bisa ngecek apakah pintu ruangannya terkunci atau nggak (syarat 2).

Sering digabung sama else dan else if. Usahakan jangan numpuk terlalu dalam biar kode tetap rapi dan nggak bikin pusing.

## 7. Operator Logika dalam Kondisi

Buat ngegabungin beberapa syarat sekaligus atau ngebalik sebuah kondisi:

- && (AND): Hasilnya true hanya kalau semua syarat yang digabung sama-sama benar.

- || (OR): Lebih santai, cukup minimal satu syarat aja yang benar, hasilnya langsung true.

- ! (NOT): Ngebalik hasil kondisi (true berubah jadi false, dan false berubah jadi true).

## 5 Contoh Kode Java 

```
// 1. If - Else If - Else: contoh konversi nilai ujian ke grade huruf
public class CekGrade {
  public static void main(String[] args) {
    int nilai = 82;
    if (nilai >= 85) {
      System.out.println("Grade A - Sangat Baik");
    } else if (nilai >= 75) {
      System.out.println("Grade B - Baik");
    } else {
      System.out.println("Grade C - Perlu Remedial");
    }
  }
}

// 2. Ternary Operator: contoh cek angka kelipatan 5 dalam satu baris
public class CekKelipatan {
  public static void main(String[] args) {
    int angka = 25;
    String hasil = (angka % 5 == 0) ? "Kelipatan 5" : "Bukan kelipatan 5";
    System.out.println(angka + " -> " + hasil);
  }
}

// 3. Nested If: contoh pesan makanan online (cek toko buka dulu, baru cek jarak)
public class PesanMakanan {
  public static void main(String[] args) {
    boolean tokoBuka = true;
    int jarakKm = 4;
    if (tokoBuka) {
      if (jarakKm <= 5) {
        System.out.println("Pesanan bisa diantar kurir.");
      } else {
        System.out.println("Jarak terlalu jauh untuk kurir.");
      }
    } else {
      System.out.println("Maaf, toko sedang tutup.");
    }
  }
}

/// 4. Operator Logika && dan !: Syarat pinjam buku di perpustakaan
public class PinjamBuku {
  public static void main(String[] args) {
    boolean kartuAktif = true;
    boolean adaDenda = false;
    if (kartuAktif && !adaDenda) {
      System.out.println("Silakan pinjam buku.");
    } else {
      System.out.println("Belum bisa meminjam buku.");
    }
  }
}

// 5. Operator Logika ||: Promo tiket bioskop (pelajar atau hari Rabu)
public class PromoBioskop {
  public static void main(String[] args) {
    boolean isPelajar = false;
    boolean hariRabu = true;
    if (isPelajar || hariRabu) {
      System.out.println("Selamat! Dapat harga tiket promo.");
    } else {
      System.out.println("Berlaku harga tiket normal.");
    }
  }
}
