/*8) Faça um algoritmo que receba o valor do salário de um funcionário e o valor do salário mínimo. Calcule e
imprima quantos salários mínimos ganha esse funcionário.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Declaração de dados
	
	float salario, salarioMinimo, QTD_salario;
	
	//Entrada de dados
	
	printf("Informe o valor do seu salario\n");
	scanf("%f", &salario);
	
	printf("Informe o valor do salario minimo do seu pais\n");
	scanf("%f", &salarioMinimo);
	
	//Processamento e saída
	
	QTD_salario = salario / salarioMinimo;
	
	printf("A quantidade de salarios que o funcionario recebe eh %f\n", QTD_salario);
	
	return 0;
}
