#include <stdio.h>

int main() {
    float x[10], *p = x;   // x adalah array, p adalah pointer ke array
    float sum = 0, max, min;
    int i;

    printf("Masukkan 10 data sensor:\n");

    // INPUT 10 DATA
    for(i = 0; i < 10; i++){
        scanf("%f", p + i);     // p+i = alamat elemen ke-i
        sum += *(p + i);        // *(p+i) = nilai elemen ke-i
    }

    // SET AWAL max & min = elemen pertama
    max = min = *p;             // *p = nilai x[0]

    // CARI MAX & MIN
    for(i = 1; i < 10; i++){
        if(*(p + i) > max)
            max = *(p + i);

        if(*(p + i) < min)
            min = *(p + i);
    }

    // HITUNG RATA-RATA
    float rata = sum / 10.0;

    // OUTPUT
    printf("\nRata-rata = %.2f", rata);
    printf("\nMaksimum  = %.2f", max);
    printf("\nMinimum   = %.2f", min);

    // STATUS
    if(rata < 30)
        printf("\nStatus: Normal\n");
    else
        printf("\nStatus: Panas\n");

    return 0;
}
