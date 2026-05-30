#include <stdio.h>

int main() {
    int n;
    printf("Masukkan ordo (ganjil): ");
    scanf("%d", &n);

    if (n % 2 == 0) {
        printf("Maaf, ordo harus ganjil!\n");
        return 0;
    }

    int magic[n][n];
    int i, j;

    // Inisialisasi semua elemen 0
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            magic[i][j] = 0;

    // Posisi awal
    i = 0;
    j = n / 2;

    // Isi angka 1 sampai n*n
    for (int num = 1; num <= n * n; num++) {
        magic[i][j] = num;

        int next_i = (i - 1 + n) % n;  // naik satu baris
        int next_j = (j + 1) % n;      // ke kanan satu kolom

        if (magic[next_i][next_j] != 0) {
            // kalau sudah terisi, turun satu baris
            i = (i + 1) % n;
        } else {
            i = next_i;
            j = next_j;
        }
    }
    printf("\nBujursangkar Ajaib Ordo %d:\n", n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%4d", magic[i][j]);
        }
        printf("\n");
    }

    return 0;
}
