/*14)Sabe-se que o kilowatt de energia custa um quinto do salário mínimo. Faça um algoritmo que
receba o valor do salário mínimo e a quantidade de quilowatts gasta por uma residência. Calcule e
imprima:
• o valor, em reais, de cada kilowatt;
• o valor, em reais, a ser pago por essa residência;
• o novo valor a ser pago por essa residência, a partir de um desconto de 15%.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Declaração de variáveis
	
	float salarioMinimo, Kw_residencia, valor_kw = 0, residencia_valor = 0,
	 novoValor, divisao, desconto = 15;
	
	//Entrada de dados
	
	printf("Informe o salario minimo do seu Estado\n");
	scanf("%f", &salarioMinimo);
	
	printf("Informe quamtos kw a sua residencia gasta\n");
	scanf("%f", &Kw_residencia);
	
	divisao = salarioMinimo / 5;
	valor_kw = divisao;
	residencia_valor = Kw_residencia * valor_kw;
	novoValor = residencia_valor*(1-desconto/100);
	
	printf("O kw custa %f\n", valor_kw);
	printf("A sua casa gasta %f\n", residencia_valor);
	printf("Voce pagara agora %f\n", novoValor);
	
	system("PAUSE");
	
	return 0;
}
