#include <stdio.h>

int main() {
    float harga, jumlah, total, hasil;

    harga = 1000.55;
    jumlah = 30;

    total = harga * jumlah;
    hasil = total / jumlah;

    printf("Harga Total = %f\n\n", total);
    printf("Hasil Pembagian = %f\n\n", hasil);
    return 0;
}
