#include <stdio.h>

int main() {
    int d;
    int Hari, Jam, Menit, sisa_detik_h, sisa_detik_j, sisa_detik_menit;

    printf("Masukkan detik : ");
    scanf("%d", &d);

    Hari = d / 86400;
    sisa_detik_h = d % 86400;

    Jam = sisa_detik_h / 3600;
    sisa_detik_j = sisa_detik_h % 3600;

    Menit = sisa_detik_j / 60;
    sisa_detik_menit = sisa_detik_j % 60;

    if (Hari > 0) {
        printf("%d hari %02d:%02d:%02d\n", Hari, Jam, Menit, sisa_detik_menit);
    } else {
        printf("%02d:%02d:%02d\n", Jam, Menit, sisa_detik_menit);
    }

    return 0;
}