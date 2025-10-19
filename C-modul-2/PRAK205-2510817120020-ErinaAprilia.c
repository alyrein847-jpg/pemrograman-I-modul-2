#include <stdio.h>
#include <math.h>

int main(){
 float A, B, C,  alas, keliling, luas;
 printf ("Masukkan nilai  A: ");
 scanf("%f", &A);
 printf ("Masukkan nilai  B: ");
 scanf("%f", &B);

 alas = sqrt((B*B)-(A*A));
 keliling = A + B + alas;
 luas = (alas * A)/2;

 printf("Alas = %.0f cm\n", alas);
 printf("Tinggi = %.0f cm\n", A);
 printf("Keliling = %.0f cm\n", keliling);
 printf("luas = %.0f cm^2 \n", luas);

return 0;
}