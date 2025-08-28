/*Faça um algoritmo que receba o peso de uma pessoa, um valor inteiro, calcule e imprima:
• o peso dessa pessoa em gramas;
• se essa pessoa engordar 5%, qual será seu novo peso em gramas.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Declaração de variáveis
	
	int peso, pesoG;
	float novopeso = 0, aumento = 5;
	//Entrada de dados
	
	printf("Informe o seu peso\n");
	scanf("%d", &peso);
	
	//Processamento
	
	pesoG = peso * 1000;
	novopeso = pesoG*(1+aumento/100);
	
	//Saída 
	
	printf("O seu peso em gramas e %d\n", pesoG);
	printf("Se voce engordar pesara %f\n em gramas", novopeso);
	
	system("PAUSE");
	
	return 0;
}
