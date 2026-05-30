#include <stdio.h>

int main(void) {
    int n, sisa, balik = 0;
    printf("Masukkan bilangan bulat: ");
    scanf("%d", &n);

    while (n != 0) {
        sisa = n % 10;          
        balik = balik * 10 + sisa; 
        n = n / 10;             
    }

    printf("Hasil setelah dibalik: %d\n", balik);
    return 0;
}