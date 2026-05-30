#include <stdio.h>
#include <math.h>

int main() {
    float A, B, C;
    float D, x1, x2, realPart, imagPart;

    printf("Persamaan kuadrat: Ax^2 + Bx + C = 0\n");
    printf("Masukkan A: "); 
    scanf("%f", &A);
    printf("Masukkan B: "); 
    scanf("%f", &B);
    printf("Masukkan C: "); 
    scanf("%f", &C);

    // hitung determinan
    D = B*B - 4*A*C;
    printf("Determinannya (D) = %.2f\n", D);

    if (D == 0) {
        x1 = -B / (2*A);
        printf("Akar kembar: x1 = x2 = %.2f\n", x1);
    }
    else if (D > 0) {
        x1 = (-B + sqrt(D)) / (2*A);
        x2 = (-B - sqrt(D)) / (2*A);
        printf("Akar real berbeda:\n");
        printf("x1 = %.2f\n", x1);
        printf("x2 = %.2f\n", x2);
    }
    else {
        x1 = -B / (2*A);
        x2 = sqrt(-D) / (2*A);
        printf("Akar imajiner:\n");
        printf("x1 = %.2f + %.2fi\n", x1, x2);
        printf("x2 = %.2f - %.2fi\n", x1, x2);
    }

    return 0;
}