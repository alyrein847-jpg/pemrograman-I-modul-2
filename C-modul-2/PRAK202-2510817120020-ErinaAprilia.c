#include <stdio.h>
int main(){
    float pertama, kedua, hasil;

    printf ("Masukkan nilai pertama: ");
    scanf ("%f", &pertama);
    printf ("Masukkan nilai kedua: ");
    scanf ("%f", &kedua);

    hasil = pertama + kedua;
    printf("Hasil dari penjumlahan nilai pertama %f dan nilai kedua %f adalah %.2f", pertama, kedua, hasil);
    return 0;
}