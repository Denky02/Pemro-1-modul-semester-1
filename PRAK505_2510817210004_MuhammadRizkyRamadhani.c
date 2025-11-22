#include <stdio.h>

void Biodata(int tahunLahir, char nama[], char asal[]) {
    int tahun_sekarang = 2020;
    int umur = tahun_sekarang - tahunLahir;

    printf("\nBerikut Biodata Anda\n");
    printf("Perkenalkan Nama Saya : %s", nama);
    printf("Umur Saya : %d\n", umur);
    printf("Saya Adalah Angkatan : %d\n", tahun_sekarang);
    printf("Asal Saya dari : %s\n", asal);
}

int main() {
    int tahunLahir;
    char nama[20], asal[20];

    printf("Program Biodata Mahasiswa\n");
    printf("______________________________\n");

    printf("\nMasukkan tahun lahir   : ");
    scanf("%d", &tahunLahir);
    getchar();

    printf("Masukkan nama          : ");
    fgets(nama, sizeof(nama), stdin);

    printf("Masukkan asal          : ");
    fgets(asal, sizeof(asal), stdin);
    printf("______________________________\n");

    Biodata(tahunLahir, nama, asal);

    return 0;
}