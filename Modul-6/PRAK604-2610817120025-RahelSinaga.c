#include <stdio.h>
#include <string.h>

int main() {
    char kode[1005], pesan[1005];

    if (!fgets(kode, sizeof(kode), stdin)) return 0;
    kode[strcspn(kode, "\r\n")] = '\0';

    if (!fgets(pesan, sizeof(pesan), stdin)) return 0;
    pesan[strcspn(pesan, "\r\n")] = '\0';

    size_t len_kode = strlen(kode);
    size_t len_pesan = strlen(pesan);

    if (len_kode != len_pesan) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
    } else {
        int bintang = 0, pagar = 0;
        for (size_t i = 0; i < len_kode; i++) {
            if (kode[i] == pesan[i]) {
                printf("*");
                bintang++;
            } else {
                printf("#");
                pagar++;
            }
        }
        printf("\n* = %d\n# = %d\n", bintang, pagar);
        if (bintang >= pagar) {
            printf("Pesan Asli\n");
        } else {
            printf("Pesan Palsu\n");
        }
    }

    return 0;
}
