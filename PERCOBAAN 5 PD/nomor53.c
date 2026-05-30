#include <stdio.h>
int main (){
    int i, n;
    printf("Masukkan jumlah suku deret : ");
    scanf("%d", &n);

    int a=2;
    for(i=1; i<=n; i++){
        printf(" %d ",a);
        a*=2;
    }
    printf("\n");

    for(i=1; i<=n; i++){
        printf(" %d ", i*i);
    }
    printf("\n");

    for(i=1; i<=n; i++){
        printf(" %d ", i*i*i);
    }

    return 0;
}