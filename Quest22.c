/*22)Entrar via teclado com o valor de cinco produtos. Após as entradas, digitar um valor referente ao
pagamento da somatória destes valores. Calcular e exibir o troco que deverá ser devolvido.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Declaração de variáveis
	
	float pro1 = 10.50, pro2 = 2, pro3 =99.99, pro4 = 1.75, pro5 = 87.99;
	float pagamento, troco, somatoria;
	
	//Entrada de daddos
	somatoria = pro1 + pro2 + pro3 + pro4 + pro5;
	
	printf(" O valor total da sua compra foi %f\n", somatoria);
	
	printf("Quanto o senhor(a)usara para pagar a conta: \n");
	scanf("%f", &pagamento);
	
	troco = pagamento - somatoria;
	
	printf("O seu troco e de R$ %f\n", troco);
	
	system("PAUSE");
	
	return 0;
}
