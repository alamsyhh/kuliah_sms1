#include <stdio.h>

int main() {
    int n, sisa, jumlah;
    char ulang;

    do {
        jumlah = 0;
        printf("Masukkan bilangan: ");
        scanf("%d", &n);

        while (n != 0) {
            sisa = n % 10;      
            jumlah += sisa;     
            n = n / 10;         
        }

        printf("Jumlah angka = %d\n", jumlah);

        printf("Coba lagi (y/n)? ");
        scanf(" %c", &ulang); 
    } while (ulang == 'y' || ulang == 'Y');

    return 0;
}
        