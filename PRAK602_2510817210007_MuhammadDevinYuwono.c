#include <stdio.h>

int main() {
    int jumlah_ruangan;

    printf("Masukkan jumlah ruangan: ");
    scanf("%d", &jumlah_ruangan);

    int zetsu[jumlah_ruangan];

    printf("\nMasukkan jumlah zetsu putih untuk %d ruangan:\n", jumlah_ruangan);
    for(int i = 0; i < jumlah_ruangan; i++) {
        printf("Ruangan ke-%d: ", i + 1);
        scanf("%d", &zetsu[i]);
    }

    printf("_____________________________________________________\n\n");
    printf("Dibawah ini adalah jumlah Zetsu Putih setelah membelah diri:\n");

    for(int i = 0; i < jumlah_ruangan; i++) {
        int hasil = zetsu[i] * (i + 1);
        printf("%d ", hasil);
    }

    return 0;
}
