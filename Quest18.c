/*18)Faça um programa que receba a quantidade e o valor de três produtos, no seguinte formato:
quantidade1 valor1 quantidade2 valor2 quantidade3 valor3. O programa deve calcular esses valores
seguindo a fórmula total = quantidade1* valor1 + quantidade2 * valor2 + quantidade3 * valor3. O valor
total deve ser apresentado no final da execução do programa.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Declação das variáveis
	
	int quantidade1, quantidade2, quantidade3;
	float valor1, valor2, valor3, resultado;
	//entrada de dados
	
	printf("Diga a quantidade e o valor do primeiro produto\n");
	scanf("%d %f", &quantidade1, &valor1);
	
	
	printf("Diga a quantidade e valor do segundo produto\n");
	scanf("%d %f", &quantidade2, &valor2);
	
	
	printf("Diga a quantidade e o valor do terceiro produto\n");
	scanf("%d %f", &quantidade3, &valor3);
	
	//processamento
	
	resultado = quantidade1 * valor1 + quantidade2 * valor2 + quantidade3 * valor3;
	
	//Saída
	
	printf("O total e %f\n", resultado);
	
	system("PAUSE");
	
	return 0; 
	
}
