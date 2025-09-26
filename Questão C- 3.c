#include <stdio.h>

int main()
{

    int x, y, quociente, resto;

    printf("digite o valor de x");
    scanf("%d", &x);

    printf("digite o valor de y");
    scanf("%d", &y);
    quociente = x / y;
    resto = x % y;

    printf("quociente da divisao %d", quociente);
    printf("resto da divisao %d", resto);


 

return 0;
}