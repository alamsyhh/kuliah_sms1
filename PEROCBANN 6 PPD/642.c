#include <stdio.h>

// Fungsi untuk menghitung jumlah bilangan 1 + 2 + 3 + ... + n
void hitung_triangular(int n) {
    int i, jumlah = 0;

    for (i = 1; i <= n; i++)
        jumlah = jumlah + i;

    printf("Jumlah triangular %d adalah %d\n", n, jumlah);
}

int main() {
    hitung_triangular(10);
    hitung_triangular(20);
    hitung_triangular(50);
    return 0;
}
