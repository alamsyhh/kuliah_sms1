#include <stdio.h>

int main() {
    double n, x, x_baru, selisih;
    int iterasi = 0;

    printf("Masukkan bilangan: ");
    scanf("%lf", &n);

    if (n < 0) {
        // Kasus khusus bilangan negatif
        printf("Bilangan negatif tidak memiliki akar kuadrat real\n");
    } else if (n == 0) {
        // Kasus khusus nol
        printf("Akar kuadrat dari 0 adalah 0\n");
    } else {
        // Kasus bilangan positif → Newton-Raphson
        x = n / 2;   // tebakan awal
        printf("Tebakan awal: %.6lf\n", x);

        do {
            x_baru = 0.5 * (x + n / x);
            selisih = x_baru - x;
            if (selisih < 0) selisih = -selisih; // mutlak manual

            iterasi++;
            printf("Iterasi %d: %.6lf (selisih = %.6lf)\n", iterasi, x_baru, selisih);

            x = x_baru; // update nilai
        } while (selisih > 0.0001); // berhenti kalau sudah konvergen

        printf("\nPerkiraan akar kuadrat dari %.0lf = %.6lf\n", n, x_baru);
    }

    return 0;
}
