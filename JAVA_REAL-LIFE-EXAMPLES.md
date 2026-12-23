# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman JAVA


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI JAVA = JAVA (Real life examples)
### pengertian
Jadi bagian ini nunjukin penerapan kondisi tadi ke skenario sehari-hari supaya lebih kebayang kapan pakainya. Polanya tetap sama yaitiu pilih perbandingan, cabang, atau kombinasi logika yang paling pas sama aturan kasusnya.

- Buka pintu pakai kode (==): mencocokkan input PIN dengan angka rahasia untuk membuka atau menolak akses.

- Cek tanda angka (if - else if - else): memisahkan nilai positif, negatif, dan nol dalam satu rantai keputusan.

- Batas umur pemilu (>=): memastikan usia pengguna memenuhi ambang minimum yang ditetapkan.

- Genap atau ganjil (%): memanfaatkan sisa bagi dua untuk menentukan paritas angka.

- Validasi gabungan & keamanan: memadukan nested if (seperti umur dan kewarganegaraan) serta operator && dan || untuk hak akses sistem.

### Example JAVA real life examples
```
public class JavaRealLifeExample {
  public static void main(String[] args) {
    int doorCode = 1337;

    if (doorCode == 1337) {
      System.out.println("Correct code. The door is now open.");
    } else {
      System.out.println("Wrong code. The door remains closed.");
    }
  }
}
```
Example ini nerapin if...else buat verifikasi kode pintu (1337); karena cocok, pintu dianggap terbuka dan pesan sukses dicetak.

## 5 CONTOH PENERAPAN SOURCECODE JAVA REAL LIFE EXAMPLES
### CONTOH 1 (KODE PINTU)
```
// 1. Kode pintu
public class RealPintu {
  public static void main(String[] args) {
    int pin = 1337;
    if (pin == 1337) {
      System.out.println("Pintu terbuka.");
    } else {
      System.out.println("PIN salah.");
    }
  }
}
```
Contoh ini source code Java buat mencocokkan input pin dengan 1337 pakai if...else supaya pintu terbuka jika benar atau ditolak jika salah.

### CONTOH 2 (CEK ANGKA)
```
// 2. Cek angka
public class RealAngka {
  public static void main(String[] args) {
    int x = -3;
    if (x > 0) {
      System.out.println("Positif.");
    } else if (x < 0) {
      System.out.println("Negatif.");
    } else {
      System.out.println("Nol.");
    }
  }
}
```
Contoh ini source code Java buat mengklasifikasikan nilai x ke positif, negatif, atau nol lewat rantai if...else if...else.

### CONTOH 3 (UMUR PEMILU)
```
// 3. Umur pemilu
public class RealPemilu {
  public static void main(String[] args) {
    int umur = 20;
    if (umur >= 17) {
      System.out.println("Cukup umur.");
    } else {
      System.out.println("Belum cukup umur.");
    }
  }
}
```
Contoh ini source code Java buat ngecek apakah umur sudah mencapai batas minimum 17 tahun buat ikut pemilu.

### CONTOH 4 (PEMILU + KEWARGANEGARAAN)
```
// 4. Pemilu + kewarganegaraan
public class RealSyaratPemilu {
  public static void main(String[] args) {
    int umur = 19;
    boolean wni = true;
    if (umur >= 17) {
      if (wni) {
        System.out.println("Memenuhi syarat.");
      }
    }
  }
}
```
Contoh ini source code Java buat memvalidasi syarat pemilu bertingkat pakai nested if (cek umur >= 17 dulu, lalu cek status wni).

### CONTOH 5 (KONTROL AKSES SISTEM)
```
// 5. Kontrol akses sistem
public class RealAksesSistem {
  public static void main(String[] args) {
    boolean loggedIn = true;
    boolean isAdmin = false;
    int securityLevel = 2;
    if (loggedIn && (isAdmin || securityLevel <= 2)) {
      System.out.println("Masuk sistem.");
    } else {
      System.out.println("Ditolak.");
    }
  }
}
```
Contoh ini source code Java buat mengatur izin masuk sistem dengan menggabungkan && dan || pada loggedIn, isAdmin, serta securityLevel <= 2.
