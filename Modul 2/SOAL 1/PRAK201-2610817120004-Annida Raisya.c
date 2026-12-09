#include <stdio.h>

int main() {
    char nama[100];
    char nim[30];
    char kelas[20];
    char ttl[100];
    char alamat[150];
    char hobby[100];
    char no_hp[25];

    printf("Input\n");
    printf("Nama                 : ");
    fgets(nama, 100, stdin);
    printf("NIM                  : ");
    fgets(nim, 30, stdin);
    printf("Kelas Paralel        : ");
    fgets(kelas, 20, stdin);
    printf("Tempat/Tanggal Lahir : ");
    fgets(ttl, 100, stdin);
    printf("Alamat               : ");
    fgets(alamat, 150, stdin);
    printf("Hobby                : ");
    fgets(hobby, 100, stdin);
    printf("No. HP               : ");
    fgets(no_hp, 25, stdin);

    printf("\nOutput\n");
    printf("Nama                 : %s", nama);
    printf("NIM                  : %s", nim);
    printf("Kelas Paralel        : %s", kelas);
    printf("Tempat/Tanggal Lahir : %s", ttl);
    printf("Alamat               : %s", alamat);
    printf("Hobby                : %s", hobby);
    printf("No. HP               : %s", no_hp);

    return 0;
}