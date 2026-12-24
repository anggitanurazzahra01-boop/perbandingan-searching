# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman CSS


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI CSS = CSS BOX MODEL
### pengertian
jadi box model ini intinya setiap elemen HTML itu dibungkus kayak kotak yang punya empat lapisan dari dalam ke luar seperti content, padding, border, dan margin. Ini kepakai banget untuk ngatur bingkai elemen dan ngasih jarak antar-elemen di halaman biar tata letaknya nggak saling nempel.

### Empat Bagian Box Model & Aturan Hitungnya
rutan lapisan dari paling dalam ke paling luar:

- Content: area isi kotak tempat teks dan gambar muncul.

- Padding: ruang kosong di sekeliling konten yang sifatnya transparan.

- Border: garis batas yang melingkari area padding dan content.

- Margin: ruang kosong di luar border yang juga transparan.

waktu set width dan height di CSS, itu baru ngatur area content aja. Buat ngitung ukuran total kotak (yang berhenti sampai border), rumusnya:
- Total lebar = width + left padding + right padding + left border + right border

- Total tinggi = height + top padding + bottom padding + top border + bottom border
Sementara margin memang memengaruhi total ruang yang ditempati kotak di halaman, tapi nggak ikut masuk ke ukuran kotak itu sendiri.

### Example CSS BOX MODEL
```
div {
  width: 300px;
  border: 15px solid green;
  padding: 50px;
  margin: 20px;
}
```
Example ini source code CSS buat nunjukin demonstrasi dasar box model pada div dengan lebar konten 300px, padding 50px, border hijau 15px, dan margin 20px.

## 5 CONTOH PENERAPAN SOURCECODE CSS BOX MODEL
### CONTOH 1
```
div {
  width: 320px;
  height: 50px;
  padding: 10px;
  border: 5px solid gray;
  margin: 0;
}
```
Contoh ini source code CSS buat ngitung total ukuran kotak: lebar totalnya 350px (320 + 20 + 10) dan tinggi totalnya 80px (50 + 20 + 10).

### CONTOH 2
```
div {
  width: 300px;
  padding: 20px;
  border: 10px solid green;
}
```
ontoh ini source code CSS buat nyelesaiin exercise di catatan, yaitu ngatur lebar konten 300px, padding 20px, dan border 10px solid green.

### CONTOH 3
```
.kartu-info {
  width: 260px;
  padding: 16px 24px;
  border: 2px solid #333;
  margin: 12px auto;
}
```
Contoh ini source code CSS buat nunjukin padding kiri-kanan beda dari atas-bawah (24px x 2 = 48px lebar tambahan) sambil menengahkan kotak dengan margin auto.

### CONTOH 4
```
.kotak-tinggi-asimetris {
  height: 120px;
  padding: 15px 10px 25px 10px;
  border-top: 4px solid black;
  border-bottom: 8px solid black;
  margin-bottom: 30px;
}
```
Contoh ini source code CSS buat ngitung tinggi total secara teliti (120 + 15 + 25 + 4 + 8 = 172px) saat padding atas-bawah dan border atas-bawah nggak sama.

### CONTOH 5
```
.kotak-jarak-luar {
  width: 400px;
  padding: 0;
  border: 1px solid gray;
  margin: 40px 20px;
}
```
Contoh ini source code CSS buat nunjukin efek margin sebagai ruang luar (40px atas-bawah, 20px kiri-kanan) yang menggeser posisi kotak tanpa menambah ukuran kotak sampai border.
