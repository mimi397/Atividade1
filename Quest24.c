/*24)No momento, por conta da administração pública péssima e da corrupção em todos os setores
estatais, os comerciantes estão procurando aumentar suas vendas oferecendo desconto. Faça um
algoritmo que possa receber um valor de um produto e que escreva o novo valor tendo em vista que o
desconto foi de 9%.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
 //Declaração de variáveis

 float Valor_produto, desconto = 5, novo_valor;
    //Entrada de dados

    printf("Qual o valor do produto escolhido:\n");
    scanf("%f", &Valor_produto);
 //Processamento

    novo_valor = Valor_produto*(1-desconto/100);
 //Saída

    printf("O valor do produto escolhido e R$ %f\n", novo_valor);

    system("PAUSE");

    return 0;
}
