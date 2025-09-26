#include <stdio.h>
int main(){
char classe;
float consumo, tarifa, vf, icms, vp;

printf("calcular o valor da conta de energia\n");


printf("tabela de tarifas por classe consumidora:\n");
printf("| classe consumidora | tarifa (r$)           |\n");
printf("| a                  | 0.5                   |\n");
printf("| b                  | 0.8                   |\n");
printf("| c                  | 1.0                   |\n");

printf("digite a classe consumidora (a, b ou c): ");
scanf(" %c", &classe);

printf("digite o consumo em kwh: ");
if(scanf("%f", &consumo)!=1 || consumo<0){
    printf("voce digitou um valor invalido\n");
    return 1;
}

if(classe=='a') tarifa = 0.5;
else if(classe=='b') tarifa = 0.8;
else if(classe=='c') tarifa = 1.0;
else { printf("classe consumidora invalida. digite apenas a, b ou c\n"); return 1; }

vf = consumo * tarifa;
icms = 0.3 * vf;
vp = vf + icms;


printf("classe consumidora: %c\n", classe);
printf("consumo: %.2f kwh\n", consumo);
printf("tarifa: r$ %.2f\n", tarifa);
printf("valor de fornecimento (vf): r$ %.2f\n", vf);
printf("icms (30%%): r$ %.2f\n", icms);
printf("valor a pagar (vp): r$ %.2f\n\n", vp);

return 0;
}
