# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman JAVA


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI JAVA = JAVA (else)
### pengertian

Jadi else itu jalan cadangan yang otomatis aktif kalau kondisi di if bernilai false. Blok ini nggak punya syarat sendiri karena perannya memang menampung semua kasus di luar kondisi if.

Hal yang paling sering bikin bingung di awal itu tanda baca di ujung if. Kalau ketiduran naruh titik koma setelah if (kondisi), Java menganggap pernyataan if sudah selesai di situ sehingga else di bawahnya langsung gagal dikompilasi.

- Tanpa tanda kondisi: else tidak pernah memakai ( ... ) karena ia otomatis menangkap semua kondisi yang gagal di if.

- Larangan titik koma di if: jadi menaruh ; tepat setelah if (kondisi) memutus blok if dan memicu compile error pada else.

- Posisi terikat: jadi else harus langsung mengikuti penutup blok if atau else if tanpa disisipi kode bebas di antaranya.

### Example JAVA else
```
public class JavaElseExample {
  public static void main(String[] args) {
    boolean isRaining = false;

    if (isRaining) {
      System.out.println("Bring an umbrella!");
    } else {
      System.out.println("No rain today, no need for an umbrella!");
    }
  }
}
```
Example ini nyiapin cabang cadangan lewat else, jadi karena isRaining bernilai false, program ngeluarin pesan tidak perlu payung.

## 5 CONTOH PENERAPAN SOURCECODE JAVA ELSE

### CONTOH 1 (CEK KELULUSAN UJIAN)
```
// 1. Cek kelulusan ujian
public class CekKelulusan {
  public static void main(String[] args) {
    int nilai = 68;
    if (nilai >= 75) {
      System.out.println("Lulus.");
    } else {
      System.out.println("Remedial.");
    }
  }
}
```
Contoh ini source code Java buat ngecek apakah nilai minimal 75, dan karena 68 kurang dari batas itu, cabang else yang jalan buat mencetak "Remedial.".

### CONTOH 2 (CEK GENAP ATAU GANJIL)
```
// 2. Cek genap atau ganjil
public class CekGenapGanjil {
  public static void main(String[] args) {
    int angka = 7;
    if (angka % 2 == 0) {
      System.out.println("Genap.");
    } else {
      System.out.println("Ganjil.");
    }
  }
}
```
Contoh ini source code Java buat nentuin paritas angka pakai sisa bagi % 2; karena 7 tidak habis dibagi dua, blok else mencetak "Ganjil.".

### CONTOH 3 (CEK KECUKUPAN SALDO)
```
// 3. Cek kecukupan saldo
public class CekSaldoDompet {
  public static void main(String[] args) {
    int saldo = 40000;
    int harga = 65000;
    if (saldo >= harga) {
      System.out.println("Bisa bayar.");
    } else {
      System.out.println("Saldo kurang.");
    }
  }
}
```
Contoh ini source code Java buat ngebandingin saldo sama harga, dan karena saldonya belum cukup, bagian else mencetak "Saldo kurang.".

### CONTOH 4 (CEK STATUS LOGIN)
```
// 4. Cek status login
public class CekStatusLogin {
  public static void main(String[] args) {
    boolean login = false;
    if (login) {
      System.out.println("Masuk beranda.");
    } else {
      System.out.println("Silakan login.");
    }
  }
}
```
Contoh ini source code Java buat ngecek variabel boolean login; karena nilainya false, blok else yang jalan buat minta login dulu.

### CEK CONTOH 5 (CEK STOK BARANG)
```
// 5. Cek stok barang
public class CekStokBarang {
  public static void main(String[] args) {
    int stok = 0;
    if (stok > 0) {
      System.out.println("Tersedia.");
    } else {
      System.out.println("Habis.");
    }
  }
}
```
Contoh ini source code Java buat mastiin stok lebih dari 0, dan karena masih 0, cabang else yang mencetak "Habis.".
