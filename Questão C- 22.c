#include <stdio.h>
int main(){
int a, b, op;
float resultado;

printf("digite o primeiro numero: ");
scanf("%d", &a);

printf("digite o segundo numero: ");
scanf("%d", &b);

printf("escolha a operacao (1-adicao, 2-subtracao, 3-divisao, 4-multiplicacao): ");
scanf("%d", &op);
if(op==1) resultado = a + b;
else 
if(op==2) resultado = a - b;
else 
if(op==3) resultado = (float)a / b;
else 
if(op==4) resultado = a * b;
else { printf("operacao invalida\n"); return 0; }


printf("resultado: %.2f\n", resultado);



return 0;
}
