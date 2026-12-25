# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman JAVA


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI JAVA = JAVA (short hand if...else)
### pengertian
Jadi ternary operator itu cara ringkas nulis if...else dalam satu baris pakai pola kondisi ? nilaiTrue : nilaiFalse. jadi nanti tujuannya biar keputusan simpel nggak makan banyak baris.

Hasilnya bisa langsung disimpan ke variabel atau dikirim ke println(), dan di W3Schools juga ada contoh menumpuknya buat beberapa cabang. Tetap pakai seperlunya aja karena kalau terlalu panjang malah bikin pusing dibaca.

- Tiga bagian wajib: kondisi boolean di depan, nilai jika true setelah ?, dan nilai jika false setelah :.

- Bisa langsung di assign: sangat pas untuk mengisi nilai variabel atau argumen cetak tanpa menulis blok { } berulang.

- Batasi rantai bersarang: menumpuk ternary untuk banyak cabang emang bisa, tapi sering menurunkan keterbacaan kode.

### Example JAVA short hand
```
public class JavaShorthandExample {
  public static void main(String[] args) {
    int time = 20;
    if (time < 18) {
      System.out.println("Good day.");
    } else {
      System.out.println("Good evening.");
    }
  }
}
```
Example ini ngecek jam 20 terhadap batas 18 (di potongan yang kamu tempel masih ditulis dalam bentuk blok if...else standar), dan karena 20 < 18 itu false, bagian else yang mencetak "Good evening.".

## 5 CONTOH PENERAPAN SOURCE CODE SHORT HAND if...else
### CONTOH 1 (STATUS KELULUSAN)
```
/ 1. Status kelulusan
public class TernaryLulus {
  public static void main(String[] args) {
    int nilai = 80;
    String hasil = (nilai >= 75) ? "Lulus" : "Remedial";
    System.out.println(hasil);
  }
}
```
contoh ini source code Java buat nentuin status kelulusan dalam satu baris pakai ternary operator, dan karena 80 >= 75, variabel hasil diisi "Lulus".

### CONTOH 2 (CETAK GENAP/GANJIL LANGSUNG)
```
// 2. Cetak genap/ganjil langsung
public class TernaryGenap {
  public static void main(String[] args) {
    int angka = 9;
    System.out.println((angka % 2 == 0) ? "Genap" : "Ganjil");
  }
}
```
Contoh ini source code Java buat ngecek paritas angka langsung di dalam System.out.println(), sehingga 9 mencetak "Ganjil".

### CONTOH 3 (TARIF PARKIR)
```
// 3. Tarif parkir
public class TernaryParkir {
  public static void main(String[] args) {
    boolean mobil = true;
    int tarif = mobil ? 5000 : 2000;
    System.out.println(tarif);
  }
}
```
Contoh ini source code Java buat milih tarif parkir berdasarkan boolean mobil, dan karena true, nilai tarif jadi 5000.

### CONTOH 4 (SYARAT SIM)
```
// 4. Syarat SIM
public class TernarySim {
  public static void main(String[] args) {
    int umur = 16;
    String status = (umur >= 17) ? "Boleh" : "Belum boleh";
    System.out.println(status);
  }
}
```
Contoh ini source code Java buat ngecek batas umur SIM secara ringkas, dan karena 16 belum memenuhi >= 17, hasilnya "Belum boleh".

### CONTOH 5 (NESTED TERNARY SUHU)
```
// 5. Nested ternary suhu
public class TernarySuhu {
  public static void main(String[] args) {
    int suhu = 26;
    String label = (suhu < 20) ? "Dingin" : (suhu <= 28) ? "Nyaman" : "Panas";
    System.out.println(label);
  }
}
```
Contoh ini source code Java buat menumpuk ternary operator untuk mengkategorikan suhu, dan karena 26 berada di rentang <= 28, label yang keluar "Nyaman".
