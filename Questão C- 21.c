#include <stdio.h>
int main(){
int a, b, c;

printf("digite o primeiro lado: ");
scanf("%d", &a);

printf("digite o segundo lado: ");
scanf("%d", &b);

printf("digite o terceiro lado: ");
scanf("%d", &c);
if(a<b+c && b<a+c && c<a+b){
    if(a==b && b==c) printf("triangulo equilatero\n");
    else if(a==b || b==c || a==c) printf("triangulo isoscele\n");
    else printf("triangulo escaleno\n");
}else printf("nao forma um triangulo\n");


return 0;
}
