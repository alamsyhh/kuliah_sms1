//2.5.2

#include <stdio.h>
int main (){
    int x,y;
    float z;
    
    printf("Masukkan nilai x : ");
    scanf("%i",&x);

    y = 3*x*x + 6*x + 9;
   
    z = (float)(2*y*y + 5*x*x)/(9*y);

    printf("didapatkan nilai y = %i dan nilai z = %.7f ",y,z);

    return 0;
}