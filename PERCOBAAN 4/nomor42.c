#include <stdio.h>

int main() {
    int accumulator = 0;
    int angka;
    char op;

    printf("Mulai perhitungan\n");

mulai:  

    printf("> ");
    scanf("%d %c", &angka, &op);

    if (op == 's') {
        accumulator = angka;
        printf("= %d\n", accumulator);
        goto mulai;
    }
    else if (op == '+') {
        accumulator += angka;
        printf("= %d\n", accumulator);
        goto mulai;
    }
    else if (op == '-') {
        accumulator -= angka;
        printf("= %d\n", accumulator);
        goto mulai;
    }
    else if (op == '*') {
        accumulator *= angka;
        printf("= %d\n", accumulator);
        goto mulai;
    }
    else if (op == '/') {
        if (angka == 0) {
            printf("Error: pembagian dengan nol!\n");
        } else {
            accumulator /= angka;
            printf("= %d\n", accumulator);
        }
        goto mulai;
    }
    else if (op == '%') {
        accumulator %= angka;
        printf("= %d\n", accumulator);
        goto mulai;
    }
    else if (op == '&') {
        accumulator &= angka;
        printf("= %d\n", accumulator);
        goto mulai;
    }
    else if (op == '|') {
        accumulator |= angka;
        printf("= %d\n", accumulator);
        goto mulai;
    }
    else if (op == 'e') {
        printf("Akhir perhitungan\n");
    }
    else {
        printf("Operator tidak dikenal!\n");
       
    }

    return 0;
}