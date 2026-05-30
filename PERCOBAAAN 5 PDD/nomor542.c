#include <stdio.h>

int main() {
    int n, jumlah = 0;

    printf("TABEL JUMLAH TRIANGULAR\n\n");
    printf("   n    jumlah\n");
    printf("--------------\n");

    for (n = 1; n <= 10; ++n) {
        jumlah = jumlah + n;
        printf("   %d       %d\n", n, jumlah);
    }
    return 0;
}
