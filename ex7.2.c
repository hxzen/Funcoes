#include <stdio.h>
#include <stdlib.h>
#include <math.h>

float areaCirculo(float raio);
float circunferenciaCirculo(float raio);

int main(void) {
    
    float raio;

    printf("Raio: ");
    scanf("%f", &raio);

    printf("Area = %.2f\n", areaCirculo(raio));
    printf("Circunferencia = %.2f\n", circunferenciaCirculo(raio));

    return 0;
}

float areaCirculo(float raio) {
    float area;
    area = M_PI * raio * raio;
    return area;
}

float circunferenciaCirculo(float raio) {
    float circ;
    circ = 2.0f * M_PI * raio;
    return circ;
}