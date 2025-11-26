#include <stdio.h>

int main() {

    int n1, n2;
    printf("Masukkan jumlah elemen baris pertama: ");
    scanf("%d", &n1);
    printf("Masukkan jumlah elemen baris kedua: ");
    scanf("%d", &n2);

    if (n1 != n2) {
        printf("\nJumlah tidak sama\n");
    } else {
        int baris1[100], baris2[100]; 

        printf("\nMasukkan %d elemen untuk baris pertama:\n", n1);
        for (int i = 0; i < n1; i++) {
            printf("Baris 1 - elemen ke-%d: ", i + 1);
            scanf("%d", &baris1[i]);
        }

        printf("\nMasukkan %d elemen untuk baris kedua:\n", n2);
        for (int i = 0; i < n2; i++) {
            printf("Baris 2 - elemen ke-%d: ", i + 1);
            scanf("%d", &baris2[i]);
        }

        printf("_______________________________________________\n\n");
        printf("Di bawah ini adalah hasil perkalian baris 1 dan baris 2:\n");
        for (int i = 0; i < n1; i++) {
            printf("%d ", baris1[i] * baris2[i]);
        }
        printf("\n");
    }

    return 0;
}
