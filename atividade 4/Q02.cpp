#include<stdio.h>

int encontrarMaior(int n1, int n2,int n3){
	int maior = 0;
	
	if(n1 > maior){
		maior = n1;
	}if(n2 >maior){
		maior = n2;
	}if(n3 > maior){
		maior = n3;
	}
	
	return maior;
}

int main(){
	int n1, n2, n3, maior;
	
	printf("Digite um numero inteiro: ");
	scanf("%i", &n1);
	
	printf("Digite um numero inteiro: ");
	scanf("%i", &n2);
	
	printf("Digite um numero inteiro: ");
	scanf("%i", &n3);
	
	maior = encontrarMaior(n1, n2, n3);
	
	printf("o maior numero digitado foi %i.", maior);
	
	return 0;
}
