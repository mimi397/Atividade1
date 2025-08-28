/*21)Uma determinada pessoa que trabalha com construção de piscinas precisa de um programa que
calcule o valor das construções solicitadas pelos clientes, sabendo-se que os clientes sempre fornecem
o comprimento, a largura e a profundidade da piscina a ser construída. Leve em consideração que o
valor da construção é cobrado por m3 de água que a piscina conterá e o preço é de R$ 45.00 por m3*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Declaração de variáveis
	
	int c, l, p, preco, v;
	
	//Entrada de dados
	
	printf("Informe o comprimento, largura e profundidade da piscina: \n");
	scanf("%d %d %d", &c, &l, &p);
	
	//Processamento
	
	v = c * l * p;
	preco = v * 45;
	
	//Saída
	
	printf("O preco final da piscina sera R$ %d\n", preco);
	
	system("PAUSE");
	
	return 0;
}
