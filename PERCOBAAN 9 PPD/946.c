#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char str1[80], str2[80], *ptrx;

    strcpy(str1, "INI ADALAH HURUF BESAR SEMUA!!!");
    strcpy(str2, "ini adalah huruf kecil semua!!!");
    ptrx = NULL;

    printf("Isi str1 = %s\n", str1);
    printf("Isi str2 = %s\n", str2);
    printf("Isi ptrx = %s\n", ptrx);

    ptrx = (char *) calloc(80, sizeof(char));
    ptrx = strlwr(str1);
    printf("\nSetelah 'str1' diproses dengan strlwr()\n");
    printf("Isi str1 = %s\n", str1);
    printf("Isi ptrx = %s\n", ptrx);

    ptrx = strupr(str2);
    printf("\nSetelah 'str2' diproses dengan strupr()\n");
    printf("Isi str2 = %s\n", str2);
    printf("Isi ptrx = %s\n", ptrx);

    return 0;
}
