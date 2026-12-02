#include <stdio.h>

void classificarNumero(int numero) {
    if (numero > 0) {
        printf("Positivo\n");
    } else if (numero < 0) {
        printf("Negativo\n");
    } else {
        printf("Zero\n");
    }

    if (numero % 2 == 0) {
        printf("Par\n");
    } else {
        printf("Impar\n");
    }
}

int main() {
    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    classificarNumero(numero);

    return 0;
}

