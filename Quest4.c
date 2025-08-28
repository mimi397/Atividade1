#include<stdio.h>
#include<stdlib.h>

//Declaração de variáveis

int n1, n2, n3, soma;
float media;

int main(){
	
	//Entrada de dados
	
	printf("Digite a nota da primeira avaliacao\n");
	scanf("%d", &n1);
	
	printf("Digite a nota da segunda avaliacao\n");
	scanf("%d", &n2);
	
	printf("Digite a nota da terceira avaliacao\n");
	scanf("%d", &n3);
	
	//Processamento e saída
	
	soma = n1 + n2 + n3;
	media = (float)soma/3;
	
	printf("A media do aluno e: %f\n", media);
	
	return 0;
	
	system("PAUSE");
}
	
	


