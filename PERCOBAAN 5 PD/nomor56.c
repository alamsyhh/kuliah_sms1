#include <stdio.h>

int main() {
    float bil, x, h;

    printf("Masukkan bilangan = ");
    scanf("%f", &bil);

    x = bil / 2;  // tebakan awal (setengah dari bilangan)

    do {
        h = x;                  // simpan nilai lama
        x = (x + bil / x) / 2;  // rumus Newton-Raphson
        printf("Perkiraan akar = %.2f\n", x);
    } while (h != x);  // berhenti kalau sudah stabil

    printf("Akar kuadrat mendekati: %.2f\n", x);

    return 0;
}
