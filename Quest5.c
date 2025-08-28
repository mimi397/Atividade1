/*5) Faça um algoritmo que receba duas notas de um aluno e seus respectivos pesos, calcule e imprima a
média ponderada dessas notas.*/

#include<stdio.h>
#include<stdlib.h>

//Algoritmo para somar a média ponderada de duas notas

int n1, n2, peso1, peso2, totalpeso;
float mediaponderada;

int main(){
	//Entrada de dados
	
	printf("digite a primeira nota\n");
	scanf("%i", &n1);
	
	printf("digite o peso da primeira nota\n");
	scanf("%i", &peso1);
	
	printf("digite a segunda nota\n");
	scanf("%i", &n2);
	
	printf("digite o peso da segunda nota\n");
	scanf("%i", &peso2);
	
	//Calculo da média ponderada
		
	mediaponderada = ((n1*peso1)+(n2*peso2))/(float)(peso1 + peso2);
	
	//saída do resultado
	printf("A media ponderada e: %f\n", mediaponderada);
	
	return 0;
	
	system("PAUSE");
}
	
	
