#include <stdio.h>

int main() {
    int n, i, j;
    printf("Masukkan batas bilangan (n): ");
    scanf("%d", &n);

    int P[n+1];  // Array untuk menandai bilangan prima
    for (i = 0; i <= n; i++) {
        P[i] = 0;  // Awalnya semua elemen dianggap prima (belum disaring)
    }

    for (i = 2; i * i <= n; i++) {
        if (P[i] == 0) {  // Jika belum ditandai, maka i adalah bilangan prima
            for (j = i * i; j <= n; j += i) {
                P[j] = 1;  // Tandai kelipatan i sebagai bukan prima
            }
        }
    }

    // Menampilkan hasil bilangan prima
    for (i = 2; i <= n; i++) {
        if (P[i] == 0) {
            printf("%d ", i);
        }
    }

    printf("\n");
    return 0;
}
