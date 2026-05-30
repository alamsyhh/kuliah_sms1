#include <stdio.h>

int main() {
    int y, x = 2002;     // x & y bertipe int
    int *px;             // pointer menunjuk ke tipe int

    px = &x;             // px berisi alamat variabel x
    y = *px;             // y berisi nilai yang ditunjuk oleh px

    printf("Alamat x    = %p\n", &x);
    printf("Isi px      = %p\n", px);
    printf("Isi x       = %d\n", x);
    printf("Nilai *px   = %d\n", *px);
    printf("Nilai y     = %d\n", y);

    return 0;
}
