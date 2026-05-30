#include <stdio.h>
#include <string.h>

int main() {
    char teks[] = "POLITEKNIK ELEKTRONIKA NEGERI SURABAYA";
    int i, panjang;

    panjang = strlen(teks);

    for (i = 1; i <= panjang; i++)
        printf("%.*s\n", i, teks);

    return 0;
}
