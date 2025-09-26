#include <stdio.h>
int main(){
int n;

printf("digite um numero inteiro: ");
scanf("%d", &n);

if(n==0) printf("o numero e zero\n");
else if(n>0) printf("o numero e positivo\n");
else printf("o numero e negativo\n");

return 0;
}
