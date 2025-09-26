#include <stdio.h>


 int main(){

 int numero, antecessor, sucessor;

 printf("digite um numero inteiro>: ");
 scanf("%d",  &numero);


 antecessor = numero - 1;
 sucessor = numero + 1;

 printf("o numero sucessor e: %d \n", antecessor);
 printf("o numero antecessor e: %d \n", sucessor);
 
 return 0;
}
 