#include <stdio.h>
int main (){
    int b,k;
    printf("Masukkan jumlah baris : ");
    scanf("%d", &b);

    printf("Masukkan jumlah kolom : ");
    scanf("%d", &k);

    for(int i=1; i<=b; i++){
        for(int j=1; j<=k; j++){
            int hasil =1;
            for(int k=1; k<=i; k++){
                hasil*=j;
            }
            printf("%5d",hasil);
                }
        printf("\n");
    }
    return 0;
}