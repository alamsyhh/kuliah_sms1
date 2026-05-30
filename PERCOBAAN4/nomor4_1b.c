#include <stdio.h>
int main (){
    char cr;

    printf("Masukkan satu karakter : ");
    scanf("%c", &cr);

    if(cr >= 'a' && cr <= 'z'){
        printf("Karakter %c termasuk Huruf KECIL",cr);

    }else if(cr >= 'A' && cr<= 'Z'){
        printf("Karakter %c termasuk huruf BESAR",cr);

    }else if(cr >= '0' && cr<= '9'){
        printf("Karakter %c adalah angka",cr);

    }else{
        printf("Karakter %c adalah karakter khusus",cr);
    }
    return 0;
}