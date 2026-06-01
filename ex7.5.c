#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool ehPar(int n) {
    if (n % 2 == 0) {
        return true;
    }
    return false;
}

bool ehDivisivel(int dividendo, int divisor) {
    if (dividendo % divisor == 0) {
        return true;
    }
    return false;
}

int main(void) {

    int i;
    int n1;
    int n2;

    for (i = 0; i < 5; i++) {
        scanf("%d", &n1);
        scanf("%d", &n2);

        if (ehPar(n1) == true) {
            printf("%d eh par e ", n1);

        } else {
            printf("%d eh impar e ", n1);
        }

        if (ehDivisivel(n1, n2) == true) {
            printf("%d eh divisivel por %d\n", n1, n2);
            
        } else {
            printf("%d nao eh divisivel por %d\n", n1, n2);
        }
    }

    return 0;
}