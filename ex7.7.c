#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool ehPrimo(int n);

int main(void) {

    if (ehPrimo(1)) {
        printf("1: eh primo\n");

    } else {
        printf("1: nao eh primo\n");

    }
    if (ehPrimo(2)) {
        printf("2: eh primo\n");

    } else {
        printf("2: nao eh primo\n");

    }
    if (ehPrimo(3)) {
        printf("3: eh primo\n");

    } else {
        printf("3: nao eh primo\n");
    }
    if (ehPrimo(4)) {
        printf("4: eh primo\n");

    } else {
        printf("4: nao eh primo\n");
    }
    if (ehPrimo(5)) {
        printf("5: eh primo\n");

    } else {
        printf("5: nao eh primo\n");
    }
    if (ehPrimo(6)) {
        printf("6: eh primo\n");

    } else {
        printf("6: nao eh primo\n");

    }
    if (ehPrimo(7)) {
        printf("7: eh primo\n");
        
    } else {
        printf("7: nao eh primo\n");
    }
    if (ehPrimo(8)) {
        printf("8: eh primo\n");

    } else {
        printf("8: nao eh primo\n");
    }
    if (ehPrimo(9)) {
        printf("9: eh primo\n");

    } else {
        printf("9: nao eh primo\n");

    }
    if (ehPrimo(10)) {
        printf("10: eh primo\n");

    } else {
        printf("10: nao eh primo\n");
    }
    if (ehPrimo(11)) {
        printf("11: eh primo\n");

    } else {
        printf("11: nao eh primo\n");
    }
    if (ehPrimo(12)) {
        printf("12: eh primo\n");

    } else {
        printf("12: nao eh primo\n");
    }
    if (ehPrimo(13)) {
        printf("13: eh primo\n");

    } else {
        printf("13: nao eh primo\n");
    }
    if (ehPrimo(14)) {
        printf("14: eh primo\n");

    } else {
        printf("14: nao eh primo\n");
    }
    if (ehPrimo(15)) {
        printf("15: eh primo\n");

    } else {
        printf("15: nao eh primo\n");
    }
    if (ehPrimo(16)) {
        printf("16: eh primo\n");

    } else {
        printf("16: nao eh primo\n");
    }
    if (ehPrimo(17)) {
        printf("17: eh primo\n");

    } else {
        printf("17: nao eh primo\n");
    }
    if (ehPrimo(18)) {
        printf("18: eh primo\n");

    } else {
        printf("18: nao eh primo\n");
    }
    if (ehPrimo(19)) {
        printf("19: eh primo\n");

    } else {
        printf("19: nao eh primo\n");
    }
    if (ehPrimo(20)) {
        printf("20: eh primo\n");

    } else {
        printf("20: nao eh primo\n");
    }

    return 0;
}

bool ehPrimo(int n) {
    bool resultado;
    int divisores;
    int i;

    if (n <= 1) {
        resultado = false;

    } else {
        divisores = 0;
        i = 1;

        while (i <= n) {

            if (n % i == 0) {
                divisores = divisores + 1;
            }

            i = i + 1;
        }
        if (divisores == 2) {
            resultado = true;
            
        } else {
            resultado = false;
        }
    }

    return resultado;
}