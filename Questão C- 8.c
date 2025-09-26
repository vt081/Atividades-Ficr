#include <stdio.h>

int main() {
float salariofixo, vendas, comissao, salariofinal;

printf("digite o valor do salario fixo: R$ ");
scanf("%f", &salariofixo);

printf("digite o total de vendas efetuadas no mes: R$ ");
scanf("%f", &vendas);

comissao = 0.15 * vendas;
salariofinal = salariofixo + comissao;

printf("salario fixo: R$ %.2f\n", salariofixo);
printf("salario final com comissao: R$ %.2f\n", salariofinal);



return 0;
}