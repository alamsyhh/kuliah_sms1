#include <stdio.h>

int main() {
    int c;
    printf("Celcius    Fahrenheit     Reamur     Kelvin\n");
    for (c = 0; c <= 100; c += 10) {
        float f = c * 9.0/5 + 32;
        float r = c * 4.0/5;
        float k = c + 273;
        printf("%5d %10.1f %13.1f %12.1f\n", c, f, r, k);
    }
    return 0;
}