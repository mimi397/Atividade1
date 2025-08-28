/*28)Ler uma temperatura em graus Celsius e apresentá-la convertida em graus Fahrenheit. A fórmula de
conversão é: F=(9*C+160) / 5, sendo F a temperatura em Fahrenheit e C a temperatura em Celsius.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Declaração de variáveis
	
	float C, F = 0;
	
	//Entrada de dados
	
	printf("Qual a temperatura em Celsius?\n");
	scanf("%f", &C);
	
	//Processamento
	
	F = (9*C+160)/5;
	
	//Saída
	
	printf("A temperatura em Fahrenheit e %f\n", F);
	
	system("PAUSE");
	
	return 0;
}
