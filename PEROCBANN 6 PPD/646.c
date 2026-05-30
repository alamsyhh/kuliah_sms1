#include <stdio.h>

float minimum(float x, float y) {
    if (x < y)
        return x;
    else
        return y;
}

int main() {
    float a, b;

    printf("Masukkan nilai a : ");
    scanf("%f", &a);
    printf("Masukkan nilai b : ");
    scanf("%f", &b);

    printf("\nBilangan terkecil antara %.2f dan %.2f adalah %.2f\n",
           a, b, minimum(a, b));

    return 0;
}
