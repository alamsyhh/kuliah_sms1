#include <stdio.h>
#define PI 3.142857

int main() {
    float jari2 = 10, luas, keliling;

    luas = PI * jari2 * jari2;
    keliling = 2 * PI * jari2;

    printf("Luas lingkaran jari-jari %.0f = %f\n", jari2, luas);
    printf("\nKeliling lingkarannya = %f\n\n", keliling);
    return 0;
}
