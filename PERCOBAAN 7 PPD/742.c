#include <stdio.h>

int main() {
    int fibo[100], i, jumlah;

    fibo[0] = 0;
    fibo[1] = 1;

    printf("Masukkan jumlah deret Fibonacci = ");
    scanf("%d", &jumlah);

    printf("%d %d ", fibo[0], fibo[1]);
    for (i = 2; i < jumlah; i++) {
        fibo[i] = fibo[i - 1] + fibo[i - 2];
        printf("%d ", fibo[i]);
    }
    printf("\n");
    return 0;
}
