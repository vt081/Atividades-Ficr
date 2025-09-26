#include <stdio.h>

int main() {

int valorsacado, nota100, nota50, nota20, nota10, nota5, nota2, nota1;

printf( "digite o valor a ser sacado: ");
scanf("%d", &valorsacado);

nota100 = valorsacado / 100; 
valorsacado = valorsacado % 100; 

nota50 = valorsacado / 50; 
valorsacado = valorsacado % 50; 

nota20 = valorsacado / 20; 
valorsacado = valorsacado % 20; 

nota10 = valorsacado / 10; 
valorsacado = valorsacado % 10; 

nota5 = valorsacado / 5; 
valorsacado = valorsacado % 5; 

nota2 = valorsacado / 2; 
valorsacado = valorsacado % 2; 

nota1 = valorsacado / 1; 
valorsacado = valorsacado % 1; 

printf("quantidade de cedulas: \n");
printf("100: %d\n", nota100);
printf("50: %d\n", nota50);
printf("20: %d\n", nota20);
printf("10: %d\n", nota10);
printf("5: %d\n", nota5);
printf("2: %d\n", nota2);
printf("1: %d\n", nota1);

return 0; 
}