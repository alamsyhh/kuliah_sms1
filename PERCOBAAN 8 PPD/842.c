#include <string.h>
#include <stdio.h>

int main()
{
    char nama[50], jawab[15];
    static char salam[] = ", Assalamualaikum...";
    static char wayang[] = "BimaSena";

    puts("Masukkan nama anda:");
    gets(nama);

    puts("");
    printf("Siapakah nama wayang yang gak bisa duduk? ");
    gets(jawab);

    puts("");

    if (strlen(salam) + strlen(nama) <= 50)
        strcat(nama, salam);

    puts(nama);

    if (strcmp(wayang, jawab) == 0)
        printf("\nJawaban anda benar! Hebat!");
    else {
        printf("\nJawaban anda salah!");
        printf("\nJawabannya adalah %s\n\n", wayang);
    }
}
