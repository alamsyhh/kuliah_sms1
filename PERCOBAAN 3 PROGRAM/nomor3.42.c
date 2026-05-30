#include <stdio.h>
int main (){
    int x,y;
    
    printf("Masukkan nilai x : ");
    scanf("%d",&x);
    printf("Masukkan nilai y : ");
    scanf("%d",&y);

    printf("Nilai %d & %d adalah %d\n", x, y, x&y);
    printf("\nNilai %d | %d adalah %d\n", x, y, x|y);
    printf("\nNilai %d && %d adalah %d\n", x, y, x&&y);
    printf("\nNilai %d || %d adalah %d\n", x, y, x||y);
    printf("\nNilai !0 adalah %d\n", !0);
    printf("\nNilai !1 adalah %d\n", !1);
    printf("\nNilai !%d adalah %d\n",x, !x);
    printf("\nNilai !%d adalah %d\n",y, !y);
    return 0;

}
