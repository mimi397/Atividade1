/*12)Faça um algoritmo que receba o salário de um funcionário, calcule e imprima o valor do imposto de
renda a ser pago, sabendo que o imposto equivale a 5% do salário.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Declaração de variáveis
	
	float salario, imposto = 5, desconto;
	
	//Entrada de dados
	
	printf("Senhor(a), informe o seu salario\n");
	scanf("%f", &salario);
	
	//Processamento
	
	desconto = (imposto/100)*salario;
	
	//Saída
	
	printf("O senhor(a) pagara %f\n", desconto);
	
	system ("PAUSE");
	
	return 0;	
}
