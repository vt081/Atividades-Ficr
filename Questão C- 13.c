#include <stdio.h>
int main(){
float precofabrica,precofinal;

printf("digite o preco de fabrica: ");
scanf("%f",&precofabrica);

precofinal=precofabrica+(precofabrica*0.45)+(precofabrica*0.28);

printf("o preco final do carro e: r$ %.2f\n",precofinal);

return 0;
}
