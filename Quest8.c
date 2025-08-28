/*9) Faça um programa que receba um número inteiro, calcule e imprima:
• a raiz quadrada desse número;
• esse número elevado ao quadrado.*/

#include<stdio.h>
#include<math.h>
#include<stdlib.h>

//Declaração de variáveis

int num, expo = 2, result;
float raiz;

int main(){
	
	//Entrada de dados
	
	printf("informe o numero: ");
	scanf("%i", &num);
	
	raiz = sqrt(num);
	result = pow(num,expo);
	
	printf("A raiz quadrada eh: %f\n", raiz);
	printf("A potencia de %i eh: %i\n", num, result);
	
		return 0; 
		
		system("PAUSE");
}





