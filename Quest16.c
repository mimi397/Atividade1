/*16)Faça um algoritmo que receba o ano de nascimento de uma pessoa e o ano atual. Calcule e
imprima:
• a idade dessa pessoa;
• essa idade convertida em semanas.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Declaração de variáveis
	
	int ano_nasc, ano_atual, idade, semanas_vida;
	
	//Entrada de dados
	
	printf("Informe o seu ano de nascimento\n");
	scanf("%d", &ano_nasc);
	
	printf("Informe o ano atual\n");
	scanf("%d", &ano_atual);
	
	//Processamento
	
	idade = ano_atual - ano_nasc;
	semanas_vida = (idade * 365)/7;
	
	//Saída dos  resultados
	
	printf("A sua idade e %d\n", idade);
	printf("Voce tem %d semanas de vida\n", semanas_vida);
	
	system("PAUSE");
	
	return 0;
}
