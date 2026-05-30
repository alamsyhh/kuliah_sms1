//2.5.3

#include <stdio.h>
int main (){
    int r;
    float keliling,luas;
    float phi = 3.14;

    printf("Masukkan jari jari lingkaran : ");
    scanf("%i",&r);

    keliling = 2*phi*r;
    luas = phi*r*r;
    printf("Keliling lingkaran dengan jari-jari %i adalah = %.2f",r,keliling);
    printf("\nLuas Lingkaran dengan jari-jari %i adalah = %.2f",r,luas);

    return 0;
}