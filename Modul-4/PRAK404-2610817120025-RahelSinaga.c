#include <stdio.h>

int main() {
    int pilihan;
    double nilai1, nilai2, hasil;
    const char *operasi;

    while (1) {
        printf("Pilih program\n");
        printf("1. Penjumlahan\n");
        printf("2. Pengurangan\n");
        printf("3. Perkalian\n");
        printf("4. Pembagian\n");
        printf("5. Exit\n");
        printf("Masukkan Pilihan : ");

        if (scanf("%d", &pilihan) != 1) {
            return 0;
        }

        if (pilihan == 5) {
            printf("Terimakasih, telah menggunakan kalkulator Rahel Sinaga\n");
            break;
        }

        if (pilihan < 1 || pilihan > 5) {
            printf("Input anda salah, silahkan coba lagi\n\n");
            continue;
        }

        printf("Masukkan nilai pertama : ");
        scanf("%lf", &nilai1);
        printf("Masukkan nilai kedua : ");
        scanf("%lf", &nilai2);

        switch (pilihan) {
            case 1:
                operasi = "penjumlahan";
                hasil = nilai1 + nilai2;
                break;
            case 2:
                operasi = "pengurangan";
                hasil = nilai1 - nilai2;
                break;
            case 3:
                operasi = "perkalian";
                hasil = nilai1 * nilai2;
                break;
            default:
                operasi = "pembagian";
                if (nilai2 == 0) {
                    printf("Pembagian dengan nol tidak dapat dilakukan\n\n");
                    continue;
                }
                hasil = nilai1 / nilai2;
        }

        printf("Hasil %s antara %.2f dengan %.2f adalah %.2f\n\n",
               operasi, nilai1, nilai2, hasil);
    }
    return 0;
}