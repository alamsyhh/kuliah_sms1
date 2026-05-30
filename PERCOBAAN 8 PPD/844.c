#include <string.h>
#include <stdio.h>

int main()
{
    char str1[50], str2[50], kar;
    int po;  // <- ubah dari pointer ke int

    strcpy(str1,"0---------1---------2---------3");
    strcpy(str2,"-> KEJARLAH DAKU KAU KUTANGGKAP");

    printf("Isi dari str1 = %s\n",str1);
    printf("Isi dari str2 = %s\n",str2);

    printf("\nPosisi huruf pada string dapat dicari");
    printf("\nmenggunakan rumus p = strchr(str2,kar)\n");

    kar='G';
    po = strchr(str2,kar) - str2; 

    printf("\nKarakter '%c' terletak pada kolom ke %d\n",kar,po);

    return 0;
}
