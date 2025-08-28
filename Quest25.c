/*25)Uma pessoa resolveu fazer uma aplicação em uma poupança programada. Para calcular seu
rendimento, ela deverá fornecer o valor constante da aplicação mensal, a taxa e o número de meses.
Sabendo-se que a fórmula usada para este cálculo é:
Valor acumulado = (P*(1 +i)n – 1)/i em que i = taxa, P = aplicação mensal e n = número de meses.*/

#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(){
 //Declaração de variáveis

    float p, i, n, valor_acumulado = 0;

    printf("Qual e o valor da sua aplicacao mensal?\n");
    scanf("%f", &p);

    printf("Qual e o valor da sua taxa mensal?\n");
    scanf("%f", &i);

    printf("Por quantos meses voce aplicara dinheiro na conta?\n");
    scanf("%f", &n);

    i = i/100;

    valor_acumulado = (p*(pow(1 + i,n) - 1))/i;

    printf("O seu rendimento sera de %f\n", valor_acumulado);

    system("PAUSE");

    return 0;
}
