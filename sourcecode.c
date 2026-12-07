#include <stdio.h>
#include <time.h>

int main() {
    int data10[10] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int data20[20] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20,
                      22, 24, 26, 28, 30, 32, 34, 36, 38, 40};

    int cari = 10;
    int langkah;
    clock_t mulai;
    double waktu;

    // --- 10 DATA ---
    printf("10 DATA (cari %d)\n", cari);

    mulai = clock();
    for (int u = 0; u < 100000; u++) {
        langkah = 0;
        for (int i = 0; i < 10; i++) {
            langkah++;
            if (data10[i] == cari) break;
        }
    }
    waktu = (double)(clock() - mulai) / CLOCKS_PER_SEC * 1000;
    printf("Linear : %d langkah | %.4f ms\n", langkah, waktu);

    mulai = clock();
    for (int u = 0; u < 100000; u++) {
        langkah = 0;
        int kiri = 0, kanan = 9;
        while (kiri <= kanan) {
            int tengah = (kiri + kanan) / 2;
            langkah++;
            if (data10[tengah] == cari) break;
            if (data10[tengah] < cari) kiri = tengah + 1;
            else kanan = tengah - 1;
        }
    }
    waktu = (double)(clock() - mulai) / CLOCKS_PER_SEC * 1000;
    printf("Binary : %d langkah | %.4f ms\n", langkah, waktu);

    mulai = clock();
    for (int u = 0; u < 100000; u++) {
        langkah = 0;
        int awal = 0;
        while (awal + 3 < 10) {
            langkah++;
            if (data10[awal + 2] < cari) awal += 3;
            else break;
        }
        for (int i = awal; i < 10; i++) {
            langkah++;
            if (data10[i] == cari) break;
        }
    }
    waktu = (double)(clock() - mulai) / CLOCKS_PER_SEC * 1000;
    printf("Jump   : %d langkah | %.4f ms\n", langkah, waktu);
    printf("Memori : %d byte\n\n", (int)sizeof(data10));

    // --- 20 DATA ---
    printf("20 DATA (cari %d)\n", cari);

    mulai = clock();
    for (int u = 0; u < 100000; u++) {
        langkah = 0;
        for (int i = 0; i < 20; i++) {
            langkah++;
            if (data20[i] == cari) break;
        }
    }
    waktu = (double)(clock() - mulai) / CLOCKS_PER_SEC * 1000;
    printf("Linear : %d langkah | %.4f ms\n", langkah, waktu);

    mulai = clock();
    for (int u = 0; u < 100000; u++) {
        langkah = 0;
        int kiri = 0, kanan = 19;
        while (kiri <= kanan) {
            int tengah = (kiri + kanan) / 2;
            langkah++;
            if (data20[tengah] == cari) break;
            if (data20[tengah] < cari) kiri = tengah + 1;
            else kanan = tengah - 1;
        }
    }
    waktu = (double)(clock() - mulai) / CLOCKS_PER_SEC * 1000;
    printf("Binary : %d langkah | %.4f ms\n", langkah, waktu);

    mulai = clock();
    for (int u = 0; u < 100000; u++) {
        langkah = 0;
        int awal = 0;
        while (awal + 4 < 20) {
            langkah++;
            if (data20[awal + 3] < cari) awal += 4;
            else break;
        }
        for (int i = awal; i < 20; i++) {
            langkah++;
            if (data20[i] == cari) break;
        }
    }
    waktu = (double)(clock() - mulai) / CLOCKS_PER_SEC * 1000;
    printf("Jump   : %d langkah | %.4f ms\n", langkah, waktu);
    printf("Memori : %d byte\n", (int)sizeof(data20));

    return 0;
}
