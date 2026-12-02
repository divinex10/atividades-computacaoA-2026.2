#include <stdio.h>

int verificarPrimo(int numero) {
    if (numero < 2) {
        return 0;
    }

    for (int i = 2; i < numero; i++) {
        if (numero % i == 0) {
            return 0;
        }
    }

    return 1;
}

void exibirPrimos(int inicio, int fim) {
    for (int i = inicio; i <= fim; i++) {
        if (verificarPrimo(i)) {
            printf("%d ", i);
        }
    }

    printf("\n");
}

int main() {
    int inicio, fim;

    printf("Digite o inicio do intervalo: ");
    scanf("%d", &inicio);

    printf("Digite o fim do intervalo: ");
    scanf("%d", &fim);

    if (inicio <= fim) {
        exibirPrimos(inicio, fim);
    } else {
        printf("Intervalo invalido!\n");
    }

    return 0;
}

