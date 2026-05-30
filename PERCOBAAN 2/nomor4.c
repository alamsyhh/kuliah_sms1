2.5.4

#include <stdio.h>
int main(){
    int j,m,hasil;

    printf("Program konversi jam ke menit\n");

    printf("Masukkan jam dan menit (jj:mm) = ");
    scanf("%i:%i",&j,&m);

    hasil = (j*60) + m;

    printf("Jam %i:%i adalah setara dengan %i menit",j,m,hasil);


    return 0;
}
