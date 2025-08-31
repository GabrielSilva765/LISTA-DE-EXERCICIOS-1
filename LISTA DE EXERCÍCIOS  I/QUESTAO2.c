#include <stdio.h>
#include <locale.h>

int main (){
	
	float peso, imc, altura;
	
	printf("Insira seu peso: ");
	scanf("%f", &peso);
	
	printf("Insira sua altura em metros: ");
	scanf("%f", &altura);
	
	imc = peso/(altura*altura);
	
	if(imc < 18.5){
		printf("Abaixo do peso");
	}else if(imc >= 18.5 && imc <= 24.9){
		printf("Peso normal");
	}else if(imc >= 25 && imc <= 29.9){
		printf("Sobrepeso");
	}else if(imc >= 30 && imc <= 34.9){
		printf("Obesidade grau I");
	}else if(imc >= 35 && imc <= 39.9){
		printf("Obesidade grau II");
	}else{
		printf("Obesidade grau III");
	}
	return 0;
}