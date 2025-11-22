#include <stdio.h>
#include <string.h>

int main() {
    char kode[500], pesan[500], hasil[500];
    int bintang = 0, pagar = 0;

    printf("Selamat datang di Program Verifikasi Pesan Shikamaru!\n");
    printf("_____________________________________________________\n\n");

    printf("Masukkan kode milik Shikamaru: ");
    fgets(kode, sizeof(kode), stdin);
    printf("Masukkan pesan yang diterima: ");
    fgets(pesan, sizeof(pesan), stdin);

    kode[strcspn(kode, "\n")] = 0;
    pesan[strcspn(pesan, "\n")] = 0;

    printf("_____________________________________________________\n\n");

    int lenKode = strlen(kode);
    int lenPesan = strlen(pesan);
    int maxLen = (lenKode > lenPesan) ? lenKode : lenPesan;

    for (int i = 0; i < maxLen; i++) {
        if (i < lenKode && i < lenPesan) {
            if (kode[i] == pesan[i]) {
                hasil[i] = '*';
                bintang++;
            } else {
                hasil[i] = '#';
                pagar++;
            }
        } else {
            hasil[i] = '#';
            pagar++;
        }
    }
    hasil[maxLen] = '\0';

    printf("Hasil perbandingan karakter:\n");
    printf("%s\n", hasil);
    printf("* = %d\n", bintang);
    printf("# = %d\n", pagar);

    if (bintang >= pagar) {
        printf("Pesan Asli\n");
    } else {
        printf("Pesan Palsu\n");
    }

    return 0;
}