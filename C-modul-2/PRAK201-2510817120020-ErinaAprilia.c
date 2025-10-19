#include <stdio.h>
int main (){

    char nama[30];
    char NIM[15];
    char paralel[10];
    char ttl[45];
    char alamat[40];
    char hobi[30];
    char nohp[13];

    printf("Masukkan Nama Lengkap: ");
    fgets(nama, 30, stdin);
    printf("Masukkan NIM: ");
    fgets(NIM, 15, stdin);
    printf("Masukkan Kelas Paralel: ");
    fgets(paralel, 10, stdin);
    printf("Masukkan Tempat/Tanggal Lahir: ");
    fgets(ttl, 45, stdin);
    printf("Masukkan alamat: ");
    fgets(alamat, 40, stdin);
    printf("Masukkan Hobby: ");
    fgets(hobi, 30, stdin);
    printf("Masukkan No.HP: ");
    fgets(nohp, 13, stdin);

    printf("\n");
    printf ("Nama                 : %s", nama);
    printf ("NIM                  : %s", NIM);
    printf ("Kelas Paralel        : %s", paralel);
    printf ("Tempat/Tanggal Lahir : %s", ttl);
    printf ("Alamat               : %s", alamat);
    printf ("Hobby                : %s", hobi);
    printf ("No. HP               : %s", nohp);
    
    return 0;
}