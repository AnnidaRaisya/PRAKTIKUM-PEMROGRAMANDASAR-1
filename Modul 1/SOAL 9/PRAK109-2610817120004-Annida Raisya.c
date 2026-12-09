#include <stdio.h>

int main() {
    int pasukan = 958730;
    int pahlawan = 5;
    int PasukanPerPahlawan = pasukan / pahlawan;

    printf("Jumlah pasukan yang dibawa Yu Zhong = %d\n", pasukan);
    printf("Jumlah pahlawan = %d\n", pahlawan);
    printf("Jumlah pasukan yang harus dikalahkan setiap pahlawan adalah %d pasukan\n", PasukanPerPahlawan);

    return 0;
}