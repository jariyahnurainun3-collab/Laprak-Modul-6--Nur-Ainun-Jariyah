#include <stdio.h>

int main() {
    int baris, kolom;
    if (scanf("%d %d", &baris, &kolom) != 2) {
        return 0;
    }

    int total = baris * kolom;
    int elemen[total];

    for (int i = 0; i < total; i++) {
        scanf("%d", &elemen[i]);
    }

    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            int indeks = i * kolom + j;
            printf("%d", elemen[indeks]);
            if (j < kolom - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}