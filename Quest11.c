/*11) Calcular e exibir a área de um quadrado a partir do valor de sua diagonal que será digitado.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Declaração de variáveis
	
	float valor, area = 0;
	
	printf("Informe o valor da diagonal\n");
	scanf("%f", &valor);
	
	//Processamento
	
	area = (valor * valor)/2;
	
	printf("De acordo com o valor da diagonal a area do quadrado e %fm^2\n", area);
	
	system("PAUSE");
	
	return 0;
}
