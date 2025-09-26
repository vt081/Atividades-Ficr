#include <stdio.h>

int main() {
    float raio, area;

    printf("digite o valor do raio do circulo: ");
    scanf("%f", &raio);

    area = 3.14159 * raio * raio; 

    printf("a area do circulo de raio %.2f e: %.2f\n", raio, area);

    return 0;
}