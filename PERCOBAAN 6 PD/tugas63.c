#include <stdio.h>

// Fungsi konversi suhu
float suhu(float t, char s, char d) {
    float hasil;

    if (s == 'C' || s == 'c') {
        if (d == 'R' || d == 'r')
            hasil = 4.0 / 5.0 * t;              // C ke R
        else if (d == 'F' || d == 'f')
            hasil = 9.0 / 5.0 * t + 32;         // C ke F
        else
            hasil = t;                          // C ke C
    }
    else if (s == 'R' || s == 'r') {
        if (d == 'C' || d == 'c')
            hasil = 5.0 / 4.0 * t;              // R ke C
        else if (d == 'F' || d == 'f')
            hasil = 9.0 / 4.0 * t + 32;         // R ke F
        else
            hasil = t;                          // R ke R
    }
    else if (s == 'F' || s == 'f') {
        if (d == 'C' || d == 'c')
            hasil = 5.0 / 9.0 * (t - 32);       // F ke C
        else if (d == 'R' || d == 'r')
            hasil = 4.0 / 9.0 * (t - 32);       // F ke R
        else
            hasil = t;                          // F ke F
    }
    else {
        printf("Satuan tidak dikenal!\n");
        hasil = 0;
    }

    return hasil;
}

int main() {
    float t;
    char s, d;

    printf("Masukkan suhu sumber = ");
    scanf("%f %c", &t, &s);

    printf("Masukkan suhu tujuan = ");
    scanf(" %c", &d);

    printf("Hasil konversi suhu = %.2f %c\n", suhu(t, s, d), d);

    return 0;
}
