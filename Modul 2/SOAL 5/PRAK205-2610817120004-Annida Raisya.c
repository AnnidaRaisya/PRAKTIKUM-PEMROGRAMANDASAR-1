#include <stdio.h>
#include <math.h>

int main() {
float A, B, alas, tinggi, keliling, luas;

    scanf("%f", &A);
    scanf("%f", &B);

    alas = sqrt((B * B) - (A * A));
    tinggi = A;
    keliling = alas + tinggi + B;
    luas = (alas * tinggi) / 2;

    printf("Alas = %.0f cm\n", alas);
    printf("Tinggi = %.0f cm\n", tinggi);
    printf("Keliling = %.0f cm\n", keliling);
    printf("Luas = %.0f cm^2\n\n", luas);
    
    return 0;
}