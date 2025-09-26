#include <stdio.h>

int main()
{
 float pol, cm;

 printf("digite um valor em centimetros: ");
 scanf("%f", &cm);

 pol = cm / 2.54;

 printf("%2f cm equivalem a %2f polegadas", cm, pol);

 return 0; 
 

}
