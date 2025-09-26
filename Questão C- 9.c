#include <stdio.h>

int main() {

int a,b,c; 

printf(" digite o valor de a: ");
scanf("%d", &a);

printf(" digite o valor de b: ");
scanf("%d", &b);

c = a; 
a = b; 
b = c; 

printf("o novo valor de a e: %d e o novo valor de b %d", a, b);


return 0; 


} 