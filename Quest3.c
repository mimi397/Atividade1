/*3) Faça um algoritmo que receba dois números inteiros, calcule e imprima a divisão do primeiro número
pelo segundo.*/

#include<stdio.h>
#include<stdlib.h>

//Declaração de variáveis

int n1, n2;
float resultado;

int main(){
	
	//Entrada de dados
	
	printf("Digite o primeiro numero\n");
	scanf("%d", &n1);
	
	printf("Digite o segundo numero\n");
	scanf("%d", &n2);
	
	//Processamento e saída
	
	resultado = (float)n1/n2;
	
	printf("o quociente da divisao e : %f\n", resultado);
	
	return 0;
	
	system("PAUSE");
}
