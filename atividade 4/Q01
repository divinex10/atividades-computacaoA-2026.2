#include<stdio.h>

int calcularPotencia(int n1, int n2){
	int potencia = n1;
	
	for(int i = 1; i<n2; i++){
		potencia = potencia * n1;
	}
	
	return potencia;
}

int main(){
	int numero, expoente, resultado;
	
	printf("Digite um numero inteiro: ");
	scanf("%i", &numero);
	
	printf("Digite um expoente inteiro: ");
	scanf("%i", &expoente);
	
	
	resultado = calcularPotencia(numero, expoente);
	
	printf("%i elevado a %i e igual a %i", numero, expoente, resultado);
	
	return 0;
}
