#include <stdio.h>

int main() {
    int bil, sisa, hasil;

    printf("Masukkan Bilangan = ");
    scanf("%d", &bil);

    do {
        sisa = bil % 2;        
        hasil = bil / 2;        
        printf("%d / 2 = %d sisa %d\n", bil, hasil, sisa);
        bil = hasil;            
    } while (hasil > 0);

    return 0;
}
