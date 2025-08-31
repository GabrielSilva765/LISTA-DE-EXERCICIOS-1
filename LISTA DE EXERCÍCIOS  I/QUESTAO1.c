#include <stdio.h>
#include <locale.h>

int main (){
	
	float lado1, lado2, lado3;
	
	printf("Insira um número equivalente ao lado de um triângulo: ");
	scanf("%f", &lado1);
	
	printf("Insira outro número equivalente ao lado de um triângulo: ");
	scanf("%f", &lado2);
	
	printf("Insira outro número equivalente ao lado de um triângulo: ");
	scanf("%f", &lado3);
	
	if (lado1 < lado2 + lado3 && lado2 < lado1 + lado3 && lado3 < lado1 + lado2 ){
		if (lado1 == lado2 && lado2 == lado3 ){
			printf("Esse é um triângulo equilátero");
		}else if(lado1 != lado2 && lado2 != lado3 && lado1 != lado3){
			printf("Esse é um triângulo escaleno");
		}else {
			printf("Esse é um triângulo isóceles");
		}	
	}else{
		printf("Esse não é um trinângulo válido");
	}
	
	return 0;
}