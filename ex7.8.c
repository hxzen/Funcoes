#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int somaDividores(int n) {

    int soma;
    int j;

    soma = 0;

    for (j = 1; j < n; j++) {
        if (n % j == 0) {
            soma = soma + j;
        }
    }

    return soma;
}

bool saoAmigos(int n1, int n2) {
    int soma1;
    int soma2;

    soma1 = somaDividores(n1);
    soma2 = somaDividores(n2);

    if (soma1 == n2 && soma2 == n1) {
        return true;
    }

    return false;
}

int main(void) {
    int i;
    int numero1;
    int numero2;

    for (i = 0; i < 5; i++) {
        scanf("%d", &numero1);
        scanf("%d", &numero2);

        if (saoAmigos(numero1, numero2) == true) {
            printf("%d e %d sao amigos\n", numero1, numero2);
            
        } else {
            printf("%d e %d nao sao amigos\n", numero1, numero2);
        }
    }

    return 0;
}