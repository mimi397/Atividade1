/*1) Faça um algoritmo que receba dois números inteiros e imprima a soma desses dois números.*/

#include<stdio.h>
#include<stdlib.h>

//Declaração de variáveis
int n1, n2, soma;

int main(){
	
	//Entrada de dados
	
	printf("digite o primeiro numero \n");
	scanf("%d", &n1);
	
	printf("digite o segundo numero \n");
	scanf("%d", &n2);
	
	//Processamento e saída
	
	soma = n1+n2;
	
	printf("a soma dos numeros e: %d\n", soma);
	
	return 0;
	
	system("PAUSE");
	
}
