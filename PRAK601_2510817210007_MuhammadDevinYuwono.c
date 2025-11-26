#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    int baris, kolom;
    printf("Masukkan jumlah baris: ");
    scanf("%d", &baris);
    printf("Masukkan jumlah kolom: ");
    scanf("%d", &kolom);

    getchar(); 

    char input[1000];
    printf("Masukkan elemen matriks (pisahkan dengan koma): ");
    fgets(input, sizeof(input), stdin);

    int total = baris * kolom;
    int elemen[total];

    char *token = strtok(input, ",");
    int index = 0;

    while(token != NULL && index < total) {
        elemen[index] = atoi(token); 
        index++;
        token = strtok(NULL, ",");
    }

    printf("_______________________________________________\n\n");
    printf("Dibawah ini adalah matriksnya:\n");

    index = 0;
    for(int i = 0; i < baris; i++){
        for(int j = 0; j < kolom; j++){
            printf("%d ", elemen[index]);
            index++;
        }
        printf("\n");
    }

    return 0;
}
