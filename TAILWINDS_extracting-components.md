# REMEDIAL MATA KULIAH ALGORTIMA DAN STRUKTUR DATA
# transliterasi dokumentasi dari w3school ke bahasa pemrograman TAILWIND


Nama			: Anggita Nur Azzahra

Kelas			: 3-C

Nim			: 1251170027

## MATERI TAILWIND = TAILWIND EXTRACTING COMPONENTS
### pengertian

jadi Extracting components di Tailwind CSS adalah cara merapikan dan mengelola pengulangan gaya antarmuka ketika sebuah proyek mulai membesar. awalnya Tailwind mendorong pendekatan utility first menulis utility class langsung di markup agar tidak melakukan abstraksi terlalu dini sebelum polanya jelas. tpi seiring waktu, deretan kelas yang sama sering berulang (terutama pada elemen kecil seperti tombol, form, atau badge), sehingga menyinkronkannya di banyak tempat menjadi beban perawatan, pada titik inilah komponen perlu diekstrak.

### strategi ekstraksi dibagi berdasarkan seberapa kompleks elemen tersebut:
- Komponen template / JS

  paling tepat untuk komponen kompleks (seperti kartu liburan dengan struktur HTML bertingkat) karena kelas CSS saja tidak cukup untuk mewakili strukturnya. mengekstraknya menjadi komponen (Vue, React, Blade, Twig, ERB, dll.) menciptakan satu sumber kebenaran (single source of truth).

- Kelas komponen dengan @apply

  cocok untuk elemen kecil agar tidak terasa berlebihan membuat partial atau komponen JS, cukup merangkum kombinasi utility ke satu nama kelas CSS.

- Membungkus dengan @layer components

  menempatkan kelas komponen di dalam @layer components memastikan urutannya selaras dengan @tailwind components, ikut ter purge saat optimasi produksi, dan mengurangi risiko konflik specificity.

- Varian dengan @variants

  menghasilkan varian seperti responsive, hover, focus, atau active pada komponen kustom sebagaimana custom utility.

- Plugin komponen (addComponents)

  mendefinisikan komponen di tailwind.config.js memakai theme() dan addComponents(), yang sesuai jika ingin menerbitkan komponen sebagai library atau membaginya lintas proyek.   

### Example EXTRACTING COMPONENTS TAILWIND
```
@tailwind base;
@tailwind components;
@tailwind utilities;

@layer components {
  .btn-blue {
    @apply py-2 px-4 bg-blue-500 text-white font-semibold rounded-lg shadow-md hover:bg-blue-700;
  }
}
```
Contoh ini menggabungkan beberapa utility tombol ke dalam kelas .btn-blue di dalam layer components.   

## 5 CONTOH PENERAPAN EXTRACTING COMPONENTS TAILWIND
### CONTOH 1
```
<button class="py-2 px-4 bg-green-500 text-white font-semibold rounded-lg shadow-md hover:bg-green-700">
  Click me
</button>
```
contoh Kondisi awal utility-first sebelum ekstraksi, saat aturan padding, warna, tipografi, sudut, bayangan, dan hover masih ditulis langsung pada tombol.

### CONTOH 2
```
<template>
  <div>
    <img class="rounded" :src="img" :alt="imgAlt">
    <div class="mt-2">
      <div class="text-xs text-gray-600 uppercase font-bold">{{ eyebrow }}</div>
      <div class="font-bold text-gray-700 leading-snug">
        <a :href="url" class="hover:underline">{{ title }}</a>
      </div>
      <div class="mt-2 text-sm text-gray-600">{{ pricing }}</div>
    </div>
  </div>
</template>
```
contoh Ekstraksi berbasis template untuk komponen kompleks (VacationCard) agar struktur HTML dan kelas utility-nya tidak perlu diduplikasi di tiap halaman.

### CONTOH 3
```
<button class="btn-indigo">Click me</button>
<style>
  @layer components {
    .btn-indigo {
      @apply py-2 px-4 bg-indigo-500 text-white font-semibold rounded-lg shadow-md hover:bg-indigo-700;
    }
  }
</style>
```
contoh Ekstraksi kelas kecil memakai @apply di dalam @layer components untuk tombol agar ringkas dan tetap aman terhadap specificity.

### CONTOH 4
```
@layer components {
  @variants responsive, hover {
    .btn-blue {
      @apply py-2 px-4 bg-blue-500 text-white font-semibold rounded-lg shadow-md;
    }
  }
}
```
contoh Penambahan varian responsive dan hover pada komponen kustom melalui @variants di dalam @layer components.

### CONTOH 5
```
const plugin = require('tailwindcss/plugin');

module.exports = {
  plugins: [
    plugin(function ({ addComponents, theme }) {
      const buttons = {
        '.btn': {
          padding: `${theme('spacing.2')} ${theme('spacing.4')}`,
          borderRadius: theme('borderRadius.md'),
          fontWeight: theme('fontWeight.600'),
        },
        '.btn-indigo': {
          backgroundColor: theme('colors.indigo.500'),
          color: theme('colors.white'),
          '&:hover': {
            backgroundColor: theme('colors.indigo.600'),
          },
        },
      };
      addComponents(buttons);
    }),
  ],
};
```
contoh Pendaftaran komponen lewat plugin di tailwind.config.js dengan addComponents() dan theme() agar mudah dipakai ulang lintas proyek.













