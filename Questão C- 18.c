#include <stdio.h>
int main(){
int macas;
float total;

printf("digite o numero de macas: ");
scanf("%d", &macas);

if(macas<12) total = macas * 0.30;
else total = macas * 0.25;

printf("valor total da compra: r$ %.2f\n", total);


return 0;
}
