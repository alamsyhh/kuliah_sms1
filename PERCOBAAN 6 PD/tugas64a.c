#include <stdio.h>

int prima(int n) {
    int i;
    if (n < 2)
        return 0; // bukan prima
    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0; // bukan prima
    }
    return 1; // bilangan prima
}

int main() {
    int n;

    printf("Masukkan bilangan: ");
    scanf("%d", &n);

    if (prima(n))
        printf("%d adalah bilangan prima.\n", n);
    else
        printf("%d bukan bilangan prima.\n", n);

    return 0;
}
