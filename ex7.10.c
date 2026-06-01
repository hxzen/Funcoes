#include <stdio.h>
#include <stdlib.h>

int calculaDigito(int n);

int main(void) {

    int numero;
    int digito;

    printf("Numero: ");
    scanf("%d", &numero);

    if (numero >= 1) {

        if (numero <= 9999) {
            digito = calculaDigito(numero);
            printf("Digito verificador de %d: %d\n", numero, digito);
        }
    }

    return 0;
}

int calculaDigito(int n) {

    int m;
    int c;
    int d;
    int u;
    int soma;
    int resto;
    int subtracao;
    int resultado;

    m = n / 1000;
    c = (n % 1000) / 100;
    d = (n % 100) / 10;
    u = n % 10;

    soma = (u * 2) + (d * 3) + (c * 4) + (m * 5);
    resto = soma % 11;
    subtracao = 11 - resto;

    if (subtracao == 10) {
        resultado = 0;

    } else {
        if (subtracao == 11) {
            resultado = 0;
            
        } else {
            resultado = subtracao;
        }
    }

    return resultado;
}