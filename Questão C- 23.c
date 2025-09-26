#include <stdio.h>
#include <math.h>
int main(){
float a, b, c, d, x1, x2;

printf("digite o valor de a: ");
scanf("%f", &a);

printf("digite o valor de b: ");
scanf("%f", &b);

printf("digite o valor de c: ");
scanf("%f", &c);


d = b*b - 4*a*c;


if(d<0) printf("nao ha solucao real\n");
else 

if(d==0){
    x1 = -b/(2*a);
    
    printf("as duas raizes sao iguais: x1 = x2 = %.2f\n", x1);
}else{
    x1 = (-b + sqrt(d))/(2*a);
    x2 = (-b - sqrt(d))/(2*a);
    
    printf("as raizes sao diferentes: x1 = %.2f, x2 = %.2f\n", x1, x2);


}



return 0;
}
