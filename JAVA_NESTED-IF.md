# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman JAVA


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI JAVA = JAVA (nested if)
### pengertian
Jadi nested if itu naruh pernyataan if di dalam if lain supaya pengecekan tahap kedua cuma jalan kalau tahap pertama sudah lolos. Ini kepake saat ada urutan validasi bertingkat.

Di W3Schools juga ditekankan agar tetap rapi dan nggak menumpuk terlalu dalam. Kalau syaratnya bisa digabung tanpa hierarki bertingkat, operator logika sering kali lebih ringkas.

- Validasi bertahap: maksudnya syarat di lapisan dalam baru dievaluasi jika syarat lapisan luar menghasilkan true.

- Kombinasi cabang lengkap: jadi setiap lapis tetap bisa memiliki else atau else if sendiri untuk menangani kegagalan spesifik.

- Kontrol kedalaman: terlalu banyak lapisan if membuat alur debugging lebih berat, jadi sebaiknya disederhanakan jika memungkinkan.

### Example JAVA nested if
```
public class JavaNestedIfExample {
  public static void main(String[] args) {
    int x = 15;
    int y = 25;

    if (x > 10) {
      System.out.println("x is greater than 10");

      // Nested if
      if (y > 20) {
        System.out.println("y is also greater than 20");
      }
    }
  }
}
```
Example ini ngecek x > 10 dulu, lalu di dalamnya ada if kedua buat ngecek y > 20, sehingga kedua baris pesan cetak baru muncul kalau keduanya lolos.

## 5 CONTOH PENERAPAN SOURCECODE NESTED iF
### CONTOH 1 (SYARAT IKUT UJIAN)
```
// 1. Syarat ikut ujian
public class NestedUjian {
  public static void main(String[] args) {
    int hadir = 85;
    boolean lunas = true;
    if (hadir >= 75) {
      if (lunas) {
        System.out.println("Boleh ikut ujian.");
      } else {
        System.out.println("Lunasi administrasi.");
      }
    }
  }
}
```
Contoh ini source code Java buat ngecek kehadiran dulu (hadir >= 75), baru di dalamnya ngecek status pelunasan administrasi sebelum mengizinkan ikut ujian.

### CONTOH 2 (CEK LOGIN BERTINGKAT)
```
// 2. Cek login bertingkat
public class NestedLogin {
  public static void main(String[] args) {
    boolean userValid = true;
    boolean passValid = false;
    if (userValid) {
      if (passValid) {
        System.out.println("Login sukses.");
      } else {
        System.out.println("Password salah.");
      }
    }
  }
}
```
Contoh ini source code Java buat memvalidasi username dulu sebelum memeriksa password, dan kalau password gagal langsung mencetak "Password salah.".

### CONTOH 3 (PROMO MEMBER)
```
// 3. Promo member
public class NestedPromo {
  public static void main(String[] args) {
    boolean member = true;
    int belanja = 150000;
    if (member) {
      if (belanja >= 100000) {
        System.out.println("Diskon aktif.");
      }
    }
  }
}
```
Contoh ini source code Java buat mengaktifkan diskon bertingkat: harus berstatus member dulu, lalu belanja minimal 100000.

### CONTOH 4 (SYARAT WAHANA)
```
// 4. Syarat wahana
public class NestedWahana {
  public static void main(String[] args) {
    int umur = 15;
    int tinggi = 155;
    if (umur >= 12) {
      if (tinggi >= 140) {
        System.out.println("Boleh naik.");
      }
    }
  }
}
```
Contoh ini source code Java buat ngecek batas umur minimal (12) di luar dan tinggi badan (140) di dalam sebelum membolehkan naik wahana.

### CONTOH 5 (PINJAM BUKU)
```
// 5. Pinjam buku
public class NestedPerpus {
  public static void main(String[] args) {
    boolean kartuAktif = true;
    int denda = 0;
    if (kartuAktif) {
      if (denda == 0) {
        System.out.println("Boleh pinjam.");
      }
    }
  }
}
```
Contoh ini source code Java buat memastikan kartu anggota aktif terlebih dahulu, lalu mengecek denda == 0 sebelum mengizinkan peminjaman buku.
