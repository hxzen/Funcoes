#include <stdio.h>
#include <stdlib.h>

void classificaTrinca(int n1, int n2, int n3) {

    if (n1 <= n2 && n2 <= n3) {
        printf("%d, %d e %d: %d <= %d <= %d\n", n1, n2, n3, n1, n2, n3);

    } else if (n1 <= n3 && n3 <= n2) {
        printf("%d, %d e %d: %d <= %d <= %d\n", n1, n2, n3, n1, n3, n2);

    } else if (n2 <= n1 && n1 <= n3) {
        printf("%d, %d e %d: %d <= %d <= %d\n", n1, n2, n3, n2, n1, n3);

    } else if (n2 <= n3 && n3 <= n1) {
        printf("%d, %d e %d: %d <= %d <= %d\n", n1, n2, n3, n2, n3, n1);

    } else if (n3 <= n1 && n1 <= n2) {
        printf("%d, %d e %d: %d <= %d <= %d\n", n1, n2, n3, n3, n1, n2);

    } else {
        printf("%d, %d e %d: %d <= %d <= %d\n", n1, n2, n3, n3, n2, n1);
    }
}

int main(void) {
    
    int i;
    int numero1;
    int numero2;
    int numero3;

    for (i = 0; i < 3; i++) {
        scanf("%d", &numero1);
        scanf("%d", &numero2);
        scanf("%d", &numero3);

        classificaTrinca(numero1, numero2, numero3);
    }

    return 0;
}