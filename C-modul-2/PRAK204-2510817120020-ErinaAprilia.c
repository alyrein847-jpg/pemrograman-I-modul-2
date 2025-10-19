#include <stdio.h>

int main(){
    float pi = (float) 22/7;
    float jari, tinggi, luas, keliling, volume;

    printf ("Masukkan jari-jari lingkaran: ");
    scanf ("%f", &jari);
    printf ("Masukkan tinggi lingkaran: ");
    scanf ("%f", &tinggi);

    volume = pi * jari * jari * tinggi;
    luas = 2 * pi * jari * (jari + tinggi);
    keliling = 2 * pi * jari;
    
    printf ("Volume = %.2f \n", volume);
    printf ("Luas = %.2f \n", luas);
    printf ("Keliling = %.2f \n", keliling);

    return 0;
}