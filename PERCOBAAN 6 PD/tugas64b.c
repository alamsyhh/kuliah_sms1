#include <stdio.h>
#include <time.h>

int main() {
    int i;
    register int j;
    clock_t start, end;
    double waktu_int, waktu_register;

    printf("Perbandingan waktu eksekusi antara int dan register\n");

    // Pengujian dengan tipe int
    start = clock();
    for (i = 0; i < 100000000; i++); // perulangan kosong
    end = clock();
    waktu_int = (double)(end - start) / CLOCKS_PER_SEC;

    // Pengujian dengan tipe register
    start = clock();
    for (j = 0; j < 100000000; j++); // perulangan kosong
    end = clock();
    waktu_register = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nWaktu dengan int      : %.6f detik", waktu_int);
    printf("\nWaktu dengan register : %.6f detik\n", waktu_register);

    return 0;
}
