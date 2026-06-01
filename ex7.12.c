#include <stdio.h>
#include <stdlib.h>

void classificaDupla(int n1, int n2) {

    if (n1 <= n2) {
        printf("%d e %d: %d <= %d\n", n1, n2, n1, n2);

    } else {
        printf("%d e %d: %d <= %d\n", n1, n2, n2, n1);
    }
}

int main(void) {
    
    int i;
    int numero1;
    int numero2;

    for (i = 0; i < 3; i++) {
        scanf("%d", &numero1);
        scanf("%d", &numero2);

        classificaDupla(numero1, numero2);
    }

    return 0;
}