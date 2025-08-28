/*7)Faça um algoritmo que receba dois números, calcule e imprima um elevado ao outro.*/

#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(){
	
	//Declaração de variáveis
	
int base, expo, result;

//Entrada de dados

	printf("Digite a base\n");
	scanf("%d", &base);
	
	printf("Digite o expoente\n");
	scanf("%d", &expo);
	
	//Processamento e saída
	
	result = pow(base,expo);
	
	printf("A potencia de %d elevado %d: %d\n", base, expo, result);
	 
	return 0;
	
	system("PAUSE");
}

