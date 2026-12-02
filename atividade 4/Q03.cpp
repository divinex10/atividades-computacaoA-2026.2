#include <stdio.h>

int calcularFatorial(int n) {
    int fatorial = 1;

    for (int i = 1; i <= n; i++) {
        fatorial *= i;
    }

    return fatorial;
}

int main() {
    int numero;

    printf("Digite um numero inteiro nao negativo: ");
    scanf("%d", &numero);

    printf("Fatorial: %d\n", calcularFatorial(numero));

    return 0;
}

