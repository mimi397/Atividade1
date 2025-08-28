/*13)Faça um algoritmo que receba o salário de um funcionário, calcule e imprima o novo salário
sabendo-se que este sofreu um aumento de 25%.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Declaração de variáveis
	
	float salario, salarioNovo, reajuste = 25;//25%
	
	//Entrada de dados
	
	printf("Senhor(a), informe o seu salario\n");
	scanf("%f", &salario);
	
	//processamento
	
	salarioNovo = salario*(1+(reajuste/100));
	
	//Saída
	
	printf("O seu salario sera reajustado para %f\n", salarioNovo);
	
	system("PAUSE");
	
	return 0;	
}
