#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool ehTriangulo(int ladoA, int ladoB, int ladoC) {

    if ((ladoA + ladoB > ladoC) && (ladoA + ladoC > ladoB) && (ladoB + ladoC > ladoA)) {
        return true;

    }
    return false;
}

int tipoTriangulo(int ladoA, int ladoB, int ladoC) {

    if (ehTriangulo(ladoA, ladoB, ladoC) == false) {
        return 0;
    }
    if (ladoA == ladoB && ladoB == ladoC) {
        return 1;
    }
    if (ladoA == ladoB || ladoA == ladoC || ladoB == ladoC) {
        return 2;
    }
    return 3;
}

int main(void) {

    int i;
    int a;
    int b;
    int c;
    int tipo;

    for (i = 0; i < 5; i++) {
        scanf("%d", &a);

        while (a <= 0) {
            scanf("%d", &a);
        }

        scanf("%d", &b);

        while (b <= 0) {
            scanf("%d", &b);
        }

        scanf("%d", &c);
        
        while (c <= 0) {
            scanf("%d", &c);
        }

        tipo = tipoTriangulo(a, b, c);

        if (tipo == 0) {
            printf("Valores %d, %d e %d: nao formam um triangulo\n", a, b, c);
        }
        if (tipo == 1) {
            printf("Valores %d, %d e %d: triangulo equilatero\n", a, b, c);
        }
        if (tipo == 2) {
            printf("Valores %d, %d e %d: triangulo isosceles\n", a, b, c);
        }
        if (tipo == 3) {
            printf("Valores %d, %d e %d: triangulo escaleno\n", a, b, c);
        }
    }

    return 0;
}