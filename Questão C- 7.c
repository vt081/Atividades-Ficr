#include <stdio.h>

int main() {

float r, h, area, volume;

printf("digite o valor do raio do cilindro: ");
scanf("%f", &r);



printf("digite o valor da altura do cilindro: ");
scanf("%f", &h);

area = 2 * 3,14 * r * r + 2 * 3,14 * h; 
volume = 3,14 * r * r * h; 
 
printf("a area do cilindro e: %.2f\n\n", area);
printf("o volume do cilindro e : %.2f\n\n", volume);


return 0; 
}