#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool numeroCorreto(int n);
int obtemDigito(int n);
int obtemNumero(int n);
int calculaDigito(int n);

int main(void) {

    int numero;
    int numSemDigito;
    int digitoOriginal;
    int digitoCalc;

    printf("Numero: ");
    scanf("%d", &numero);

    if (numero >= 10) {
        if (numero <= 99999) {
            numSemDigito = obtemNumero(numero);
            digitoOriginal = obtemDigito(numero);
            digitoCalc = calculaDigito(numSemDigito);

            printf("Numero completo: %d\n", numero);
            printf("Numero: %d\n", numSemDigito);
            printf("Digito: %d\n", digitoOriginal);
            printf("Digito calculado: %d\n", digitoCalc);

            if (numeroCorreto(numero)) {
                printf("O numero fornecido esta correto!\n");

            } else {
                printf("O numero fornecido esta incorreto!\n");
            }
        }
    }

    return 0;
}

bool numeroCorreto(int n) {

    int numSemDigito;
    int digitoOriginal;
    int digitoCalc;
    bool valido;

    numSemDigito = obtemNumero(n);
    digitoOriginal = obtemDigito(n);
    digitoCalc = calculaDigito(numSemDigito);

    if (digitoOriginal == digitoCalc) {
        valido = true;

    } else {
        valido = false;
    }

    return valido;
}

int obtemDigito(int n) {
    int digito;
    digito = n % 10;
    return digito;
}

int obtemNumero(int n) {
    int num;
    num = n / 10;
    return num;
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