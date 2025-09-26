#include <stdio.h>
int main(){
int a, b;

printf("digite o primeiro numero: ");
scanf("%d", &a);

printf("digite o segundo numero: ");
scanf("%d", &b);

if(a==b) printf("os numeros sao iguais\n");
else if(a>b) printf("os numeros sao diferentes, o maior e %d\n", a);
else printf("os numeros sao diferentes, o maior e %d\n", b);






return 0;
}
