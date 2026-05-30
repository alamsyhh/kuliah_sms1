#include <stdio.h>
#include <string.h>

int main() {
    char teks[200];
    int huruf_kecil = 0, huruf_besar = 0, angka = 0, tanda_baca = 0;
    int i;

    printf("Masukkan sebuah kalimat:\n");
    gets(teks);

    for (i = 0; teks[i] != '\0'; i++) {
        if (teks[i] >= 'a' && teks[i] <= 'z')
            huruf_kecil++;
        else if (teks[i] >= 'A' && teks[i] <= 'Z')
            huruf_besar++;
        else if (teks[i] >= '0' && teks[i] <= '9')
            angka++;
        else if ((teks[i] >= 33 && teks[i] <= 47) || (teks[i] >= 58 && teks[i] <= 64))
            tanda_baca++;
    }

    printf("\nHuruf kecil : %d\n", huruf_kecil);
    printf("Huruf besar : %d\n", huruf_besar);
    printf("Angka       : %d\n", angka);
    printf("Tanda baca  : %d\n", tanda_baca);

    return 0;
}
