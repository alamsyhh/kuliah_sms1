#include<stdio.h>

int main(){
    int tahun;

    printf("Masukka tahun (1900-2005) : ");
    scanf("%d", &tahun);

    if(tahun>=1900 && tahun<=2005) {
        if(tahun %400==0){ 
           printf("%d adalah tahun kabisat\n",tahun);
        }
        else if( tahun % 100 == 0){
            printf("%d Bukan tahun kabisat\n",tahun);
        }
        else if(tahun % 4 == 0){
            printf("%d adalah tahun kabisat\n",tahun);
        }
        else{
            printf("Bukan tahun kabisat\n");
            }
    }else{
        printf("Tahun di luar batas (1900-2005)");
    }

    

   return 0;
}