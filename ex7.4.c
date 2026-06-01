#include <stdio.h>
#include <stdlib.h>

int lePositivo(void);
int somatorio(int n);

int main(void) {

    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    printf("n[0]: ");
    v0 = lePositivo();

    printf("n[1]: ");
    v1 = lePositivo();
    
    printf("n[2]: ");
    v2 = lePositivo();

    printf("n[3]: ");
    v3 = lePositivo();

    printf("n[4]: ");
    v4 = lePositivo();

    printf("Somatorio de 1 a %d: %d\n", v0, somatorio(v0));
    printf("Somatorio de 1 a %d: %d\n", v1, somatorio(v1));
    printf("Somatorio de 1 a %d: %d\n", v2, somatorio(v2));
    printf("Somatorio de 1 a %d: %d\n", v3, somatorio(v3));
    printf("Somatorio de 1 a %d: %d\n", v4, somatorio(v4));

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

int somatorio(int n) {
    int soma;
    int i;

    soma = 0;
    i = 1;
    
    while (i <= n) {
        soma = soma + i;
        i = i + 1;
    }

    return soma;
}