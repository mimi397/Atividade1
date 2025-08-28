/*26)Faça um algoritmo que após a entrada de uma determinada distância entre dois pontos (em KM) e
uma determinada velocidade (km/h), diga qual o tempo médio que levará para chegada a esse local e
qual a velocidade em metros/segundo.*/

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Declaração de variáveis
	
	float km, km_hora, temM, me_segundos;
	
	printf("Informe a distancia em km entre o ponto A ao B\n");
	scanf("%f", &km);
	
	printf("informe a velocidade em km/hn\n");
	scanf("%f", &km_hora);
	
	temM = km / km_hora;
	me_segundos = km_hora / 3.6;
	
	printf("Levou um tempo medio de %f\n", temM);
	printf("%fkm/h equivale a %fm/s\n", km_hora, me_segundos);
	
	system("PAUSE");
	
	return 0;
}
