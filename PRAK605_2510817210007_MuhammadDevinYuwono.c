#include <stdio.h>

int main() {
    int n;
    printf("Masukkan ordo matriks (n x n): ");
    scanf("%d", &n);

    int matriks_A[n][n], matriks_B[n][n], hasil[n][n];

    printf("\nMasukkan elemen Matriks A:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("A[%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matriks_A[i][j]);
        }
    }

    printf("\nMasukkan elemen Matriks B:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("B[%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matriks_B[i][j]);
        }
    }

    printf("_____________________________________________________\n\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int total = 0;
            for (int k = 0; k < n; k++) {
                total += matriks_A[i][k] * matriks_B[k][j];
            }
            hasil[i][j] = total;
        }
    }

    printf("Dibawah ini adalah hasil Matriks A x B:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", hasil[i][j]);
        }
        printf("\n");
    }

    return 0;
}
