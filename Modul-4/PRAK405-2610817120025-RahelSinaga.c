#include <stdio.h>

int main() {
    int n, kelipatan;
    int total = 0;

    scanf("%d", &n);
    scanf("%d", &kelipatan);

    for (int baris = 1; baris <= n; baris++) {
        int jumlah_baris = 0;

        // Menampilkan perkalian dari nomor baris sampai 1.
        for (int angka = baris; angka >= 1; angka--) {
            printf("(%d * %d)", angka, kelipatan);
            jumlah_baris += angka * kelipatan;

            if (angka > 1) {
                printf(" + ");
            }
        }

        printf(" = %d\n", jumlah_baris);
        total += jumlah_baris;
    }

    printf("%d\n", total);
    return 0;
}