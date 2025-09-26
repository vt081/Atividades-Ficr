#include <stdio.h>

int main()
{

    int x, y, soma, produto;
    float quociente;

    printf("digite o primeiro numero: ");
    scanf("%d", &x);
   
   
    printf("digite o segundo numero: ");
    scanf("%d", &y);

    soma = x + y ;
    produto = x * y;
    quociente = (float) x / y;


    printf("soma: %d", soma);
    printf("produto: %d", produto);
    printf("quociente: %.2f", quociente);


    return 0;
}