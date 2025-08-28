/*10)Faça um algoritmo que calcule e imprima a área das seguintes figuras geométricas:
• triângulo; quadrado; círculo; trapézio; retângulo; losango.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	//Declaração de variáveis
	
	float base, Base, Diagonal, diagonal, altura, raio, l;
	float areaT = 0, areaC = 0, areaTP = 0, areaL = 0, pi = 3.14;
	
	//Entrada de dados
	
	printf("digite a base menor\n");
	scanf("%f", &base);
	
	printf("digite a Base maior\n");
	scanf("%f", &Base);
	
	printf("digite a Diagonal maior\n");
	scanf("%f", &Diagonal);
	
	printf("digite a diagonal menor\n");
	scanf("%f", &diagonal);
	
	printf("digite o raio\n");
	scanf("%f", &raio);
	
	printf("digite a altura\n");
	scanf("%f", &altura);
	
	printf("digite o lado do quadrado\n");
	scanf("%f", &l);
	
	//Processamento
	
	areaT = (base * altura)/2;
	areaC = pi * raio * raio;
	areaTP = (Base + base)*altura/2;
	areaL = Diagonal * diagonal/2;
	
	//Saída
	
	printf("A area do triangulo e %fm^2\n", areaT);
	printf("A area do quadrado e %fm^2\n", l*l);
	printf("A area do circulo e %fm^2\n", areaC);
	printf("A area do trapezio e %fm^2\n", areaTP);
	printf("A area do retangulo e %fm^2\n", base*altura);
	printf("A area do losango e %fm^2\n", areaL);
		
	system("PAUSE");
	
	return 0;
	
}


