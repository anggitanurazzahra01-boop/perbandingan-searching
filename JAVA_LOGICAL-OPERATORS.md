# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman JAVA


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI JAVA = JAVA (Logical Operators in Conditions)
### pengertian
Jadi operator logika itu dipakai di dalam kondisi if, else if, atau else buat menggabungkan atau membalik beberapa nilai boolean. Cara ini bikin aturan majemuk bisa ditulis lebih padat.

- && (AND): hanya menghasilkan true apabila seluruh kondisi yang digabungkan bernilai true; jika satu saja false, maka hasilnya langsung false.

- || (OR): menghasilkan true selama minimal ada satu kondisi yang true, dan baru false jika semuanya false.

- ! (NOT): membalik nilai boolean secara langsung—dari true menjadi false, atau dari false menjadi true.

### Example JAVA logical operators
```
public class JavaLogicalExample {
  public static void main(String[] args) {
    int a = 200;
    int b = 33;
    int c = 500;

    if (a > b && c > a) {
      System.out.println("Both conditions are true");
    }
  }
}
```
Example ini ngegabungin dua perbandingan (a > b dan c > a) pakai &&, dan karena keduanya benar, "Both conditions are true" tercetak.

## 5 CONTOH PENERAPAN SOURCECODE LOGICAL OPERATORS
### CONTOH 1 (AND &&)
```
// 1. AND (&&)
public class LogicAnd {
  public static void main(String[] args) {
    int nilai = 80;
    int hadir = 85;
    if (nilai >= 75 && hadir >= 80) {
      System.out.println("Lulus.");
    }
  }
}
```
Contoh ini source code Java buat ngecek kelulusan dengan &&, jadi pesan "Lulus." baru dicetak kalau nilai >= 75 dan hadir >= 80 sama-sama terpenuhi.

### CONTOH 2 (OR II)
```
// 2. OR (||)
public class LogicOr {
  public static void main(String[] args) {
    boolean member = false;
    int belanja = 120000;
    if (member || belanja >= 100000) {
      System.out.println("Dapat diskon.");
    }
  }
}
```
Contoh ini source code Java buat ngecek promo diskon pakai ||, cukup salah satu syarat (member atau belanja >= 100000) yang benar.

### CONTOH 3 (NOT !)
```
// 3. NOT (!)
public class LogicNot {
  public static void main(String[] args) {
    boolean tutup = false;
    if (!tutup) {
      System.out.println("Toko buka.");
    }
  }
}
```
Contoh ini source code Java buat membalik nilai tutup dengan !, sehingga saat tutup bernilai false program mencetak "Toko buka.".

### CONTOH 4 ( GABUNGAN && dan II)
```
// 4. Gabungan && dan ||
public class LogicGabunganA {
  public static void main(String[] args) {
    boolean login = true;
    boolean admin = false;
    int level = 1;
    if (login && (admin || level == 1)) {
      System.out.println("Akses diizinkan.");
    }
  }
}
```
Contoh ini source code Java buat memvalidasi hak akses dengan menggabungkan && dan || dalam tanda kurung, mewajibkan sudah login sekaligus berstatus admin atau level == 1.

### CONTOH 5 ( GABUNGAN && dan !)
```
// 5. Gabungan && dan !
public class LogicGabunganB {
  public static void main(String[] args) {
    boolean aktif = true;
    boolean diblokir = false;
    if (aktif && !diblokir) {
      System.out.println("Akun aman.");
    }
  }
}
```
Contoh ini source code Java buat ngecek keamanan akun dengan && dan !, memastikan akun aktif dan tidak sedang diblokir.
