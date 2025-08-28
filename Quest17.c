/*17)Crie um programa que receba três nomes quaisquer por meio da linha de execução do programa, e
os imprima na tela da seguinte maneira: o primeiro e o último nomes serão impressos na primeira linha
um após o outro, o outro nome (o segundo) será impresso na segunda linha.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	char nome1[30], nome2[30], nome3[30];
	
	printf("digite o primeiro nome\n");
	scanf("%s", &nome1);
	
	printf("digite o segundo nome\n");
	scanf("%s", &nome2);
	
	printf("digite o terceiro nome\n");
	scanf("%s", &nome3);
	
	printf("%s e %s\n", nome1, nome3);
	printf("%s\n", nome2);
	
	system("PAUSE");
	
	return 0;
}
