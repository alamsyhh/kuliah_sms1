#include <stdio.h>

int kabisat(int tahun) {
    if((tahun % 400 == 0 ) || (tahun % 4 == 0 && tahun % 100 !=0))
        return 1;  // 1 artinya  termasuk tahun kabisat
    else
        return 0; // 0 artinya bukan tahun kabisat

}   

int main(){
    int tahun;
    printf("Masukkan tahun : ");
    scanf("%d", &tahun);

    if(kabisat(tahun)){
        printf("%d adalah tahun kabisat\n", tahun);
    } else {
        printf("%d adalah bukan tahun kabisat\n", tahun);
    }

return 0;
}