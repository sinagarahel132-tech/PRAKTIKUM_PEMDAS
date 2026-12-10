#include <stdio.h>

int main() {
    int batas;
    scanf("%d", &batas);

    // Baris 1: Ganjil dari 1 ke batas
    for (int i = 1; i <= batas; i += 2) {
        printf("%d ", i);
    }
    printf("\n");

    // Baris 2: Genap terbalik dari batas ke 2
    int start_genap = (batas % 2 == 0) ? batas : batas - 1;
    for (int i = start_genap; i >= 2; i -= 2) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}