/*Escreva um algoritmo para trocar os valores de três variáveis A, B e C de modo que A fique com o
valor de B, B fique com o valor de C e C fique com o valor de A.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
    //Declaração de variáveis

    float A = 2, B = 4, C = 6, temp;

    temp = A;
    A = B;
    B = C;
    C = temp;

    printf(" A = %f, B = %f e C = %f\n", A, B, C);

    system("PAUSE");

    return 0;
}
