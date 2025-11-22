#include <stdio.h>

int main() {
    printf("Selamat datang di Program Zetsu Putih Membelah Diri!\n");
    printf("_____________________________________________________\n\n");

    int jumlah_ruangan;
    printf("Masukkan jumlah ruangan: ");
    scanf("%d", &jumlah_ruangan);

    int zetsu[100];

    printf("\nMasukkan jumlah zetsu putih untuk %d ruangan:\n", jumlah_ruangan);
    for (int i = 0; i < jumlah_ruangan; i++) {
        printf("Ruangan ke-%d: ", i + 1);
        scanf("%d", &zetsu[i]);
    }

    printf("_____________________________________________________\n\n");
    printf("Berikut adalah jumlah Zetsu Putih setelah membelah diri:\n");
    for (int i = 0; i < jumlah_ruangan; i++) {
        int hasil = zetsu[i] * (i + 1);
        printf("%d ", hasil);
    }

    return 0;
}