#include <stdio.h>
#include <math.h>

int main() {
    // CASE 1
    printf("CASE 1\n");
    printf("Diketahui :\nTinggi Segitiga sebagai sisi A = 40\nSisi Miring Segitiga sebagai sisi B = 41\n\n");

    float A, B, C, keliling_segitiga, luas_segitiga;

    printf("Masukkan tinggi segitiga : ");
    scanf("%f", &A);
    printf("Masukkan sisi miring segitiga : ");
    scanf("%f", &B);

    C = sqrt(B * B - A * A);
    keliling_segitiga = C + A + B;
    luas_segitiga = 0.5 * C * A;

    printf("\nDiperoleh hasil :\n");
    printf("Alas = %.0f cm\n", C);
    printf("Tinggi = %.0f cm\n", A);
    printf("Keliling = %.0f cm\n", keliling_segitiga);
    printf("Luas = %.0f cm^2\n\n", luas_segitiga);

    // CASE 2
    printf("CASE 2\n");
    printf("Diketahui :\nTinggi Segitiga sebagai sisi A = 16\nSisi Miring Segitiga sebagai sisi B = 65\n\n");

    printf("Masukkan tinggi segitiga : ");
    scanf("%f", &A);
    printf("Masukkan sisi miring segitiga : ");
    scanf("%f", &B);

    C = sqrt(B * B - A * A);
    keliling_segitiga = C + A + B;
    luas_segitiga = 0.5 * C * A;

    printf("\nDiperoleh hasil :\n");
    printf("Alas = %.0f cm\n", C);
    printf("Tinggi = %.0f cm\n", A);
    printf("Keliling = %.0f cm\n", keliling_segitiga);
    printf("Luas = %.0f cm^2\n", luas_segitiga);

    return 0;
}