# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman JAVA


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI JAVA = JAVA (if-else)
### pengertian
Jadi else if itu dipakai buat nambahin kondisi baru yang baru dicek kalau kondisi if di atasnya ternyata false. Ini cocok banget waktu pilihannya lebih dari dua tapi masih berurutan.

Java menilai kondisinya dari atas ke bawah. jadi Begitu ada satu cabang yang cocok, blok itu langsung dijalankan dan cabang lain di bawahnya dilewati, kalau nggak ada yang cocok, baru else paling bawah yang jalan.

- Evaluasi berurutan dari atas: Jadi java berhenti memeriksa cabang berikutnya begitu satu kondisi else if bernilai true.

- Jumlah cabang fleksibel: kita bisa menyusun beberapa else if berturut turut sesuai rentang nilai atau kategori yang dibutuhkan.

- Blok else sebagai penutup: diletakkan di paling akhir untuk menangani semua nilai yang tidak lolos dari if maupun else if.

### Example JAVA if else
```
public class JavaElseIfExample {
  public static void main(String[] args) {
    int weather = 2; // 1 = raining, 2 = sunny, 3 = cloudy

    if (weather == 1) {
      System.out.println("Bring an umbrella.");
    } else if (weather == 2) {
      System.out.println("Wear sunglasses.");
    } else {
      System.out.println("Just go outside normally.");
    }
    // Outputs "Wear sunglasses."
  }
}
```
Example ini ngecek kode cuaca secara berurutan; karena weather bernilai 2, cabang else if yang jalan dan mencetak "Wear sunglasses."

## 5 CONTOH PENERAPAN SOURCECODE IF-ELSE
### CONTOH 1 (KONVERSI NILAI KE GRADE)
```
// 1. Konversi nilai ke grade
public class KonversiGrade {
  public static void main(String[] args) {
    int nilai = 84;
    if (nilai >= 85) {
      System.out.println("A");
    } else if (nilai >= 75) {
      System.out.println("B");
    } else {
      System.out.println("C");
    }
  }
}
```
Contoh ini source code Java buat mengubah angka nilai jadi huruf mutu secara berurutan, dan karena 84 lolos di nilai >= 75, output-nya "B".

### CONTOH 2 (KODE LAMPU LALU LINTAS)
```
// 2. Kode lampu lalu lintas
public class LampuLaluLintas {
  public static void main(String[] args) {
    int kode = 2;
    if (kode == 1) {
      System.out.println("Merah: berhenti.");
    } else if (kode == 2) {
      System.out.println("Kuning: hati-hati.");
    } else {
      System.out.println("Hijau: jalan.");
    }
  }
}
```
Contoh ini source code Java buat mencocokkan angka kode ke aturan lampu lalu lintas, sehingga kode = 2 mencetak "Kuning: hati-hati.".

### CONTOH 3 (LEVEL BATERAI)
```
// 3. Level baterai
public class LevelBaterai {
  public static void main(String[] args) {
    int persen = 45;
    if (persen > 50) {
      System.out.println("Aman.");
    } else if (persen > 20) {
      System.out.println("Sedang.");
    } else {
      System.out.println("Lemah.");
    }
  }
}
```
contoh ini source code Java buat mengelompokkan persentase baterai ke tiga kategori, dan karena 45 berada di atas 20, blok else if mencetak "Sedang.".

### CONTOH 4 (TANDA BILANGAN)
```
// 4. Tanda bilangan
public class TandaBilangan {
  public static void main(String[] args) {
    int angka = 0;
    if (angka > 0) {
      System.out.println("Positif.");
    } else if (angka < 0) {
      System.out.println("Negatif.");
    } else {
      System.out.println("Nol.");
    }
  }
}

```
Contoh ini source code Java buat membedakan angka positif, negatif, dan nol; karena angka bernilai 0, cabang else yang mencetak "Nol.".

### CONTOH 5 (KATEGORI SUHU)
```
// 5. Kategori suhu
public class KategoriSuhu {
  public static void main(String[] args) {
    int suhu = 31;
    if (suhu < 20) {
      System.out.println("Dingin.");
    } else if (suhu <= 28) {
      System.out.println("Nyaman.");
    } else {
      System.out.println("Panas.");
    }
  }
}
```
Contoh ini source code Java buat menentukan label suhu ruangan, dan karena 31 melewati batas <= 28, bagian else mencetak "Panas.".
