/*20)Crie um programa que receba valores quaisquer e mostre a média entre eles, o somatório entre eles
e o resto da divisão do somatório por cada um dos valores.*/

#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(){
	
	//Declaraçaõ de variáveis
	
	float valor1, valor2, somatoria = 0, media;
	float resto1, resto2;
	
	//Entrada de dados
	
	printf("Entre com um valor qualquer: \n");
	scanf("%f", &valor1);
	
	printf("Entre com outro valor qualquer: \n");
	scanf("%f", &valor2);
	
	//Processamento
	
	somatoria = valor1 + valor2;
	media = somatoria / 2;
	resto1 = fmod(somatoria, valor1);
	resto2 = fmod(somatoria, valor2);
	
	printf("A media e: %f\n", media);
	printf("A somatoria e: %f\n", somatoria);
	printf("O resto da divisao entre %f/%f e: %f\n", somatoria, valor1, resto1 );
	printf("O resto da divisao entre %f/%f e: %f\n", somatoria, valor2, resto2);
	
	system("PAUSE");
	
	return 0;
}
