/*2) Faça um algoritmo que receba dois números reais, calcule e imprima a subtração do primeiro número
pelo segundo.*/

#include<stdio.h>
#include<stdlib.h>//coloquei porque o terminal estava fechando muito rápido

// Declaração de variáveis
float n1, n2, diferenca;

int main(){
	
	//Entrda de dados
	
	printf("Entre com o primeiro valor \n");
	scanf("%f", &n1);
	
	printf("Entre com o segundo valor \n");
	scanf("%f", &n2);
	
	//Processamento e saída
	
	diferenca = n1 - n2;
	
	printf("A diferenca entre os dois valores e: %f\n", diferenca);
	
	return 0;
	
	system("PAUSE");
}
