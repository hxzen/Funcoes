#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void imprimeDuplaClassificada(int n1, int n2, bool emOrdemCrescente);

int main(void) {

    int n1_0;
    int n2_0;
    int n1_1;
    int n2_1;
    int n1_2;
    int n2_2;
    int n1_3;
    int n2_3;
    int n1_4;
    int n2_4;

    printf("n1[0]: ");
    scanf("%d", &n1_0);
    printf("n2[0]: ");
    scanf("%d", &n2_0);

    printf("n1[1]: ");
    scanf("%d", &n1_1);
    printf("n2[1]: ");
    scanf("%d", &n2_1);

    printf("n1[2]: ");
    scanf("%d", &n1_2);
    printf("n2[2]: ");
    scanf("%d", &n2_2);

    printf("n1[3]: ");
    scanf("%d", &n1_3);
    printf("n2[3]: ");
    scanf("%d", &n2_3);

    printf("n1[4]: ");
    scanf("%d", &n1_4);
    printf("n2[4]: ");
    scanf("%d", &n2_4);

    imprimeDuplaClassificada(n1_0, n2_0, true);
    imprimeDuplaClassificada(n1_1, n2_1, false);
    imprimeDuplaClassificada(n1_2, n2_2, true);
    imprimeDuplaClassificada(n1_3, n2_3, false);
    imprimeDuplaClassificada(n1_4, n2_4, true);

    return 0;
}

void imprimeDuplaClassificada(int n1, int n2, bool emOrdemCrescente) {

    if (emOrdemCrescente == true) {
        if (n1 <= n2) {
            printf("%d e %d: %d <= %d\n", n1, n2, n1, n2);

        } else {
            printf("%d e %d: %d <= %d\n", n1, n2, n2, n1);
        }

    } else {
        if (n1 >= n2) {
            printf("%d e %d: %d >= %d\n", n1, n2, n1, n2);
            
        } else {
            printf("%d e %d: %d >= %d\n", n1, n2, n2, n1);
        }
    }
}