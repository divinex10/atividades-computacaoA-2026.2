#include <stdio.h>

void contagemRegressiva(int numero) {
    for (int i = numero; i >= 0; i--) {
        printf("%d\n", i);
    }

    printf("Contagem finalizada!\n");
}

int main() {
    int numero;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);

    contagemRegressiva(numero);

    return 0;
}

