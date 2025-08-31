#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <time.h>

int main(){
	
	int numero, palpite;
	
	srand(time(NULL));
	numero = rand() % 100 + 1;
	
	do{
		printf("Digite um número inteiro de 1 a 100: \n");
		scanf("%d", &palpite);
		
		if (numero > palpite){
			printf("Tente um número maior\n");
		}else if (numero < palpite){
			printf("Tente um número menor\n");
		}else{
			printf("Parabéns! Você acertou!");
		}
		
	}while(palpite != numero);
	
	return 0;
}