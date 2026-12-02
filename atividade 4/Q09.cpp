#include <stdio.h>

float somar(float a, float b) {
    return a + b;
}

float subtrair(float a, float b) {
    return a - b;
}

float multiplicar(float a, float b) {
    return a * b;
}

float dividir(float a, float b) {
    return a / b;
}

void exibirMenu() {
    printf("\n1 - Adicao\n");
    printf("2 - Subtracao\n");
    printf("3 - Multiplicacao\n");
    printf("4 - Divisao\n");
    printf("0 - Sair\n");
    printf("Escolha uma opcao: ");
}

int main() {
    int opcao;
    float numero1, numero2;

    do {
        exibirMenu();
        scanf("%d", &opcao);

        if (opcao >= 1 && opcao <= 4) {
            printf("Digite o primeiro numero: ");
            scanf("%f", &numero1);

            printf("Digite o segundo numero: ");
            scanf("%f", &numero2);
        }

        switch (opcao) {
            case 1:
                printf("Resultado: %.2f\n", somar(numero1, numero2));
                break;

            case 2:
                printf("Resultado: %.2f\n", subtrair(numero1, numero2));
                break;

            case 3:
                printf("Resultado: %.2f\n", multiplicar(numero1, numero2));
                break;

            case 4:
                if (numero2 != 0) {
                    printf("Resultado: %.2f\n", dividir(numero1, numero2));
                } else {
                    printf("Erro: divisao por zero!\n");
                }
                break;

            case 0:
                printf("Programa encerrado!\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}

