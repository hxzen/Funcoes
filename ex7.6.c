#include <stdio.h>
#include <stdlib.h>

int lePositivo(void);
int somaDivisores(int n);

int main(void) {
    
    int n0;
    int n1;
    int n2;
    int n3;
    int n4;

    printf("n[0]: ");
    n0 = lePositivo();

    printf("n[1]: ");
    n1 = lePositivo();

    printf("n[2]: ");
    n2 = lePositivo();

    printf("n[3]: ");
    n3 = lePositivo();

    printf("n[4]: ");
    n4 = lePositivo();

    printf("Soma dos divisores de %d: %d\n", n0, somaDivisores(n0));
    printf("Soma dos divisores de %d: %d\n", n1, somaDivisores(n1));
    printf("Soma dos divisores de %d: %d\n", n2, somaDivisores(n2));
    printf("Soma dos divisores de %d: %d\n", n3, somaDivisores(n3));
    printf("Soma dos divisores de %d: %d\n", n4, somaDivisores(n4));

    return 0;
}

int lePositivo(void) {

    int valor;

    scanf("%d", &valor);

    while (valor <= 0) {

        printf("Entre com um valor positivo: ");
        scanf("%d", &valor);
    }

    return valor;
}

int somaDivisores(int n) {
    int soma;
    int divisor;

    soma = 0;
    divisor = 1;

    while (divisor < n) {

        if (n % divisor == 0) {
            soma = soma + divisor;
        }
        divisor = divisor + 1;
    }

    return soma;
}