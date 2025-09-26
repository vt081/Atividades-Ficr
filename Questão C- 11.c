#include <stdio.h>

int main() {

    float valorcompra, valorpago, troco;
    int trocointeiro, centavos;
    int nota100, nota50, nota20, nota10, nota5, nota2;
    int moeda1, moeda50, moeda25, moeda10, moeda5, moeda1centavo;

    printf("digite o valor da compra: ");
    scanf("%f", &valorcompra);

    printf("digite o valor pago: ");
    scanf("%f", &valorpago);

    troco = valorpago - valorcompra;

    if (troco < 0) {
        printf("o valor pago foi insuficiente\n");
        return 0;
    }

    printf("seu troco: r$ %.2f\n", troco);

    trocointeiro = (int)troco;
    centavos = (int)((troco - trocointeiro) * 100 + 0.5);

    nota100 = trocointeiro / 100; trocointeiro %= 100;
    nota50 = trocointeiro / 50; trocointeiro %= 50;
    nota20 = trocointeiro / 20; trocointeiro %= 20;
    nota10 = trocointeiro / 10; trocointeiro %= 10;
    nota5 = trocointeiro / 5; trocointeiro %= 5;
    nota2 = trocointeiro / 2; trocointeiro %= 2;

    moeda1 = trocointeiro;
    trocointeiro = 0;

    moeda50 = centavos / 50; centavos %= 50;
    moeda25 = centavos / 25; centavos %= 25;
    moeda10 = centavos / 10; centavos %= 10;
    moeda5 = centavos / 5; centavos %= 5;
    moeda1centavo = centavos;

    printf("\ncedulas:\n");
    if (nota100) printf("%d x r$ 100\n", nota100);
    if (nota50) printf("%d x r$ 50\n", nota50);
    if (nota20) printf("%d x r$ 20\n", nota20);
    if (nota10) printf("%d x r$ 10\n", nota10);
    if (nota5)  printf("%d x r$ 5\n", nota5);
    if (nota2)  printf("%d x r$ 2\n", nota2);

    printf("\nmoedas:\n");
    if (moeda1)       printf("%d x r$ 1.00\n", moeda1);
    if (moeda50)      printf("%d x r$ 0.50\n", moeda50);
    if (moeda25)      printf("%d x r$ 0.25\n", moeda25);
    if (moeda10)      printf("%d x r$ 0.10\n", moeda10);
    if (moeda5)       printf("%d x r$ 0.05\n", moeda5);
    if (moeda1centavo) printf("%d x r$ 0.01\n", moeda1centavo);

    return 0;
}
