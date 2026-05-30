#include <stdio.h>

int main() {
    int n, i, nilai, min, max, total = 0;
    float rata;

    printf("Masukkan jumlah data: ");
    scanf("%d", &n);

    printf("Masukkan nilai ke-1: ");
    scanf("%d", &nilai);

    min = max = nilai;   
    total += nilai;

    for (i = 2; i <= n; i++) {
        printf("Masukkan nilai ke-%d: ", i);
        scanf("%d", &nilai);

        if (nilai < min) min = nilai;  
        if (nilai > max) max = nilai;  

        total += nilai;             
    }

    rata = (float) total / n;

    printf("\nNilai minimum = %d\n", min);
    printf("Nilai maksimum = %d\n", max);
    printf("Nilai rata-rata = %.2f\n", rata);

    return 0;
}
