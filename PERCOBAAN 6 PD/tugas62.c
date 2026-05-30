#include <stdio.h>

// Fungsi faktorial
long int faktorial(int n) {
    long int hasil = 1;
    int i;
    for (i = 1; i <= n; i++) {
        hasil *= i;
    }
    return hasil;
}

// Fungsi permutasi: nPr = n! / (n - r)!
long int permutasi(int n, int r) {
    return faktorial(n) / faktorial(n - r);
}

// Fungsi kombinasi: nCr = n! / (r! * (n - r)!)
long int kombinasi(int n, int r) {
    return faktorial(n) / (faktorial(r) * faktorial(n - r));
}

int main() {
    int n, r;

    printf("Masukkan nilai n: ");
    scanf("%d", &n);
    printf("Masukkan nilai r: ");
    scanf("%d", &r);

    if (r > n) {
        printf("Error: r tidak boleh lebih besar dari n!\n");
    } else {
        printf("\nPermutasi (%dP%d) = %ld", n, r, permutasi(n, r));
        printf("\nKombinasi (%dC%d) = %ld\n", n, r, kombinasi(n, r));
    }

    return 0;
}
