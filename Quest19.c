/*19)Crie um programa que receba a largura e o comprimento de um lote de terra e mostre a área total
existente.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Declaração de variáveis
	
	int L, C, Areatotal;
	
	//Entrada de dados
	
	printf("Qual e a largura do lote?\n");
	scanf("%d", &L);
	
	printf("Qual e o comprimento do lote?\n");
	scanf("%d", &C);
	
	//Processamento
	
	Areatotal = L * C;
	
	//Saída
	
	printf("O seu lote possui %dm^2\n", Areatotal);
	
	system("PAUSE");
	
	return 0;
}
