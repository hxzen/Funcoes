#include <stdio.h>
#include <stdlib.h>

float maiorNumero(float n1, float n2) {
    if (n1 > n2) {
        return n1;
    }
    if (n2 > n1) {
        return n2;
    }
    return -1;
}

int main(void) {

    int i;
    float num1;
    float num2;
    float resultado;

    for (i = 0; i < 5; i++) {
        
        scanf("%f", &num1);

        while (num1 <= 0) {
            scanf("%f", &num1);
        }

        scanf("%f", &num2);

        while (num2 <= 0) {
            scanf("%f", &num2);
        }

        resultado = maiorNumero(num1, num2);

        if (resultado == -1) {
            printf("%.2f, %.2f: Eles sao iguais\n", num1, num2);
            
        } else {
            printf("%.2f, %.2f: O maior valor e %.2f\n", num1, num2, resultado);
        }
    }

    return 0;
}