#include <stdio.h>
int main (){
    int x;

    printf("Masukkan Bilangan Bulat : ");
    scanf("%d", &x);

    if( x%2 == 0){
        printf("Bilangan bulat genap");

    } else{
        printf("Bilangan bulat ganjil");
    }
    return 0;
}