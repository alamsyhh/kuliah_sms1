#include <stdio.h>

int sama_str(char s1[], char s2[]) {
    int i = 0;

    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i])
            return 0; // kalau ada karakter beda, langsung tidak sama
        i++;
    }

    // jika panjangnya beda juga dianggap tidak sama
    if (s1[i] != s2[i])
        return 0;

    return 1; // jika semua huruf sama dan panjangnya sama
}

int main() {
    char str1[50], str2[50];

    printf("Masukkan string pertama : ");
    gets(str1);
    printf("Masukkan string kedua   : ");
    gets(str2);

    if (sama_str(str1, str2))
        printf("\nKedua string SAMA\n");
    else
        printf("\nKedua string TIDAK SAMA\n");

    return 0;
}
