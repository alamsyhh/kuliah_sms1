#include <stdio.h>

int main() {
    char karakter;
    printf("\nPenggunaan getche() dengan variable");
    printf("\nTekan tombol yang dikehendaki -> ");
    karakter = getchar();
    printf("\n\nAnda menekan tombol %c\n\n", karakter);
    return 0;
}
