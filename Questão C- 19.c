#include <stdio.h>
int main(){
int a, b, c, maior;

printf("digite o primeiro numero: ");
scanf("%d", &a);

printf("digite o segundo numero: ");
scanf("%d", &b);

printf("digite o terceiro numero: ");
scanf("%d", &c);


maior = a;


if(b>maior) maior = b;
if(c>maior) maior = c;


printf("o maior numero e: %d\n", maior);



return 0;
}
