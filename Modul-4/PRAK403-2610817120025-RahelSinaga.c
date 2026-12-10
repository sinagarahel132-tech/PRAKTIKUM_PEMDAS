#include <stdio.h>
#include <stdlib.h>

int main() {
    char baris[100];
    int angka1, angka2, jumlah_input;
    int gabung = 0;

    if (fgets(baris, sizeof(baris), stdin) == NULL) {
        return 0;
    }
    jumlah_input = sscanf(baris, "%d %d", &angka1, &angka2);

    if (jumlah_input == 1) {
        if (angka1 < 10 || angka1 > 99) {
            printf("Masukkan satu angka dua digit atau dua angka\n");
            return 0;
        }
        angka2 = angka1 % 10;
        angka1 = angka1 / 10;
        gabung = 1;
    } else if (jumlah_input != 2) {
        return 0;
    }

    int banyak = abs(angka1 - angka2);
    for (int langkah = 0; langkah <= banyak; langkah++) {
        int kiri, kanan;
        if (angka1 < angka2) {
            kiri = angka1 + langkah;
            kanan = angka2 - langkah;
        } else {
            kiri = angka1 - langkah;
            kanan = angka2 + langkah;
        }

        if (gabung) {
            printf("%d%d", kiri, kanan);
        } else {
            printf("%d %d", kiri, kanan);
        }

        if (langkah < banyak) {
            if (gabung) {
                printf("-");
            } else {
                printf(" - ");
            }
        }
    }
    printf("\n");
    return 0;
}