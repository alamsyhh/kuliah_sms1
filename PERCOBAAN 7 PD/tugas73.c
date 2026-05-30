#include <stdio.h>

int main() {
    int n, i, j;

    printf("Masukkan batas bilangan (n): ");
    scanf("%d", &n);

    int P[n + 1]; // array dari 0 sampai n

    // Langkah 1: Set semua elemen menjadi 0
    for (i = 0; i <= n; i++) {
        P[i] = 0;
    }

    // Langkah 2: Mulai dari i = 2
    i = 2;

    // Langkah 3-6: Proses Sieve
    while (i <= n) {
        if (P[i] == 0) {  // Langkah 4: jika belum ditandai, berarti prima
            printf("%d ", i);  // tampilkan bilangan prima

            // Langkah 5: tandai kelipatan i sebagai bukan prima (1)
            for (j = i * 2; j <= n; j += i) {
                P[j] = 1;
            }
        }
        i++; // Langkah 6: lanjut ke bilangan berikutnya
    }

    printf("\n");
    return 0;
}
