#include <stdio.h>

void exibirBinario(int numero) {
    int binario[32];
    int i = 0;

    if (numero == 0) {
        printf("0");
    }

    while (numero > 0) {
        binario[i] = numero % 2;
        numero /= 2;
        i++;
    }

    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binario[j]);
    }

    printf("\n");
}

int main() {
    int numero;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);

    exibirBinario(numero);

    return 0;
}

