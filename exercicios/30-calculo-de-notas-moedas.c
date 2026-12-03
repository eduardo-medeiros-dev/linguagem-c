
#include <stdio.h>

int main() {
    int valor;

    scanf("%d", &valor);

    int nota100 = valor / 100;
    valor = valor % 100;

    int nota50 = valor / 50;
    valor = valor % 50;

    int nota20 = valor / 20;
    valor = valor % 20;

    int nota10 = valor / 10;
    valor = valor % 10;

    int nota5 = valor / 5;
    valor = valor % 5;

    int nota2 = valor / 2;
    valor = valor % 2;

    int moeda1 = valor;

    printf("%d nota(s) de R$ 100\n", nota100);
    printf("%d nota(s) de R$ 50\n", nota50);
    printf("%d nota(s) de R$ 20\n", nota20);
    printf("%d nota(s) de R$ 10\n", nota10);
    printf("%d nota(s) de R$ 5\n", nota5);
    printf("%d nota(s) de R$ 2\n", nota2);
    printf("%d moeda(s) de R$ 1\n", moeda1);

    return 0;
}
