#include <stdio.h>
#include <string.h>

int main() {
    char kode[200], pesan[200];
    char hasil[200];
    int countStar = 0, countHashtag = 0;
    int i, panjangMin;

    printf("Masukkan kode milik Shikamaru: ");
    fgets(kode, sizeof(kode), stdin);
    kode[strcspn(kode, "\n")] = '\0';

    printf("Masukkan pesan yang diterima: ");
    fgets(pesan, sizeof(pesan), stdin);
    pesan[strcspn(pesan, "\n")] = '\0';

    panjangMin = strlen(kode) < strlen(pesan) ? strlen(kode) : strlen(pesan);

    for (i = 0; i < panjangMin; i++) {
        if (kode[i] == pesan[i]) {
            hasil[i] = '*';
            countStar++;
        } else {
            hasil[i] = '#';
            countHashtag++;
        }
    }
    hasil[panjangMin] = '\0';

    printf("%s\n", hasil);
    printf("* = %d\n", countStar);
    printf("# = %d\n", countHashtag);

    if (strlen(kode) != strlen(pesan)) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
    } else {
        if (countStar >= countHashtag) {
            printf("Pesan Asli\n");
        } else {
            printf("Pesan Palsu\n");
        }
    }

    return 0;
}
