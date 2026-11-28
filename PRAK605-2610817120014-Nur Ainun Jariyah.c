#include <stdio.h>

void buang_sampah(void) {
    int c;
    while ((c = getchar()) != EOF && c != '\n' && c != ' ') {
    }
}

int baca_int(int *out) {
    while (1) {
        int r = scanf("%d", out);
        if (r == 1) {
            return 1;
        }
        if (r == EOF) {
            return 0;
        }
        buang_sampah();
    }
}

int main() {
    int n;
    if (!baca_int(&n) || n <= 0) {
        return 0;
    }

    int A[n][n], B[n][n], C[n][n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (!baca_int(&A[i][j])) {
                return 0;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (!baca_int(&B[i][j])) {
                return 0;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = 0;
            for (int k = 0; k < n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    printf("Matriks AXB\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", C[i][j]);
            if (j < n - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}