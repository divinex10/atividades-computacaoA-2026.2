#include <stdio.h>

int inverterNumero(int numero) {
    int invertido = 0;

    while (numero > 0) {
        invertido = invertido * 10 + numero % 10;
        numero /= 10;
    }

    return invertido;
}

int main() {
    int numero;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);

    printf("Numero invertido: %d\n", inverterNumero(numero));

    return 0;
}

