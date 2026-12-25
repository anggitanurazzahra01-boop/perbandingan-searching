# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman JAVA


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI JAVA = JAVA (if)
### pengertian

Jadi kondisi dan if itu dipakai buat ngatur alur program nentuin kode mana yang jalan dan mana yang dilewati. Tiap if butuh ekspresi yang hasilnya pasti boolean (true atau false).

Di halaman W3Schools juga dijelasin lewat aturan penulisan dan jebakan kecil yang sering bikin error di awal. Kalau kodenya cuma satu baris memang bisa tanpa kurung kurawal, tapi kebiasaan pakai { } jauh lebih aman biar nggak salah baca blok.

- Operator perbandingan:
  > - (<) (kurang dari)
  > - (<=) (kurang dari atau sama dengan)
  > - (>) (lebih besar dari)
  > - (>=) (lebih besar atau sama dengan)
  > - (==) (sama dengan)
  > - (!=) (tidak sama dengan) buat nyusun syarat di dalam if.

- 4 jenis pernyataan kondisi: if buat cabang utama, else buat cadangan, else if buat cek kondisi tambahan, dan switch buat memilih satu dari banyak blok alternatif.
- Aturan case-sensitive: kata kunci if wajib ditulis huruf kecil semua kalo menulis If atau IF bakal langsung bikin kompilator Java gagal memproses.
- Boolean langsung: variabel bertipe boolean bisa langsung masuk ke if (aktif) tanpa perlu ditulis == true, dan kalau nilainya false blok di dalamnya dilewati.
- Risiko tanpa { }: kalau kurung kurawal dihilangkan, cuma baris pertama tepat setelah if yang terikat kondisi, sedangkan baris kedua dan seterusnya tetap jalan terus.

### Example JAVA if
```
public class JavaIfExample {
  public static void main(String[] args) {
    boolean isRaining = true;

    if (isRaining) {
      System.out.println("Bring an umbrella!");
    }
  }
}
```
Example ini ngecek variabel isRaining yang bernilai true di dalam if, jadi pesan "Bring an umbrella!" langsung dicetak.

## 5 CONTOH PENERAPAN SOURCECODE JAVA IF
### CONTOH 1
```
// 1. Cek batas umur buat KTP
public class CekUmurKtp {
  public static void main(String[] args) {
    int umur = 17;
    if (umur >= 17) {
      System.out.println("Sudah boleh buat KTP.");
    }
  }
}
```
Contoh ini source code Java buat ngecek apakah umur minimal 17 pakai if, lalu mencetak pesan boleh buat KTP kalau terpenuhi.

### CONTOH 2
```
// 2. Cek kode akses pakai ==
public class CekKodeAkses {
  public static void main(String[] args) {
    int kode = 909;
    if (kode == 909) {
      System.out.println("Kode cocok.");
    }
  }
}
```
Contoh ini source code Java buat mencocokkan nilai kode dengan 909 pakai operator == di dalam kondisi if.

### CONTOH 3
```
// 3. Cek sisa kuota tidak kosong pakai !=
public class CekKuotaKelas {
  public static void main(String[] args) {
    int sisa = 4;
    if (sisa != 0) {
      System.out.println("Masih ada kuota.");
    }
  }
}
```
Contoh ini source code Java buat mastiin sisa tidak sama dengan 0 pakai operator != sebelum mencetak info kuota.

### CONTOH 4
```
// 4. Variabel boolean langsung di if
public class CekModeGelap {
  public static void main(String[] args) {
    boolean modeGelap = false;
    if (modeGelap) {
      System.out.println("Mode gelap aktif.");
    }
    System.out.println("Halaman tetap tampil.");
  }
}
```
Contoh ini source code Java buat nunjukin kondisi if bisa langsung pakai variabel boolean (modeGelap), dan baris di luar blok tetap jalan meski kondisinya false.

### CONTOH 5
```
// 5. Blok { } untuk beberapa baris kode
public class CekPeringatanStok {
  public static void main(String[] args) {
    int stok = 2;
    if (stok < 5) {
      System.out.println("Stok menipis.");
      System.out.println("Segera pesan ulang.");
    }
  }
}
```
Contoh ini source code Java buat menjalankan dua baris peringatan sekaligus di dalam satu blok { } saat stok kurang dari 5.
