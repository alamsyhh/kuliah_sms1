#include <stdio.h>

int main(void) {
    int n, i, nilai, jumlah = 0;
    float rata;
    printf("Masukkan banyak nilai: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("Nilai ke-%d = ", i);
        scanf("%d", &nilai);
        jumlah += nilai;
    }
    printf("Jumlah seluruh nilai adalah = %d\n", jumlah);
    rata = (float)jumlah / n;
    printf("Rata-rata = %.2f\n", rata);
    return 0;
}