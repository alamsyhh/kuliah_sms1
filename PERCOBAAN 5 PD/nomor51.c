#include <stdio.h>
int main (){
    int b,k;
    printf("Masukkan jumlah baris : ");
    scanf("%d", &b);

    printf("Masukkan jumlah kolom : ");
    scanf("%d", &k);

    for(int i=1; i<=b; i++){
        for(int j=1; j<=k; j++){
            printf(" %d ",j);
        }
        printf("\n");
    }
    return 0;
}