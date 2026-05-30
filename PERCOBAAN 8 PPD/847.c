#include <stdio.h>
#include <string.h>

int main(){
    char kalimat[50];
    printf("Masukkan kata/kalimat: ");
    scanf("%[^\n]", kalimat);

    printf("\nKata/kalimat sebelum dibalik:\n%s\n", kalimat);
    strrev(kalimat);
    printf("\nKata/kalimat setelah dibalik:\n%s\n", kalimat);
    return 0;
}
