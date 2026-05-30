#include <stdio.h>

// Fungsi untuk menghitung faktorial
long int factorial(int n) {
    long int hasil = 1;
    int i;

    for (i = 1; i <= n; i++) {
        hasil *= i;
    }

    return hasil;   // mengembalikan nilai hasil faktorial
}

int main() {
    int n;

    printf("Masukkan bilangan: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Faktorial tidak didefinisikan untuk bilangan negatif!\n");
    } else {
        printf("Faktorial dari %d adalah %ld\n", n, factorial(n));
    }

    return 0;
}
