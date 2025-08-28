/*27)Um sistema de equações lineares da forma ax + by = c, pode ser resolvido utilizando-se as
seguintes fórmulas: */

#include <stdio.h>
#include<stdlib.h>

int main() {
    // Declarando as variáveis
    float a, b, c, d, e, f;
    float x, y;

	//Entrada de dados
	
    printf("Digite os coeficientes para o sistema:\n");
    printf("ax + by = c\n");
    printf("dx + ey = f\n\n");

    printf("Coeficiente 'a': \n");
    scanf("%f", &a);
    printf("Coeficiente 'b': \n");
    scanf("%f", &b);
    printf("Coeficiente 'c': \n");
    scanf("%f", &c);
    printf("Coeficiente 'd': \n");
    scanf("%f", &d);
    printf("Coeficiente 'e': \n");
    scanf("%f", &e);
    printf("Coeficiente 'f': \n");
    scanf("%f", &f);

	//Processamento
	
	x = c*e - b*f/a*e - b*d;
	y = a*f - c*d/a*e - b*d;
	
	//Saída
	
	printf("O valor de x = %f e y = %f\n", x, y);
	
	system("PAUSE");
	
    return 0;
}

