#include <stdio.h>
#include <string.h>

int main(){
    char str1[30], str2[30], str3[30];
    char str4[30], str5[30], str6[30];

    strcpy(str1, "Don't dulu bekerja");
    strcpy(str2, "baru sambil be happy");
    strcpy(str3, "Ini worry Belajar itu");

    printf("str1 = %s\n", str1);
    printf("str2 = %s\n", str2);
    printf("str3 = %s\n\n", str3);

    strncpy(str4, str3, 4);    str4[4] = '\0';       
    strncpy(str5, str1+6, 5);  str5[5] = '\0';        
    strncpy(str6, str2, 5);    str6[5] = '\0';      
    strcat(str4, str5);
    strcat(str4, str6);
    strncpy(str6, str3+18, 3); str6[3] = '\0';        
    strcat(str4, str6);

    printf("Isi dari str4 = %s\n", str4);
    return 0;
}
