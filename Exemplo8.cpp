#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL, "Portuguese");
	
	//Declaração de variaveis
	int a, b, c, contagem = 1;
	
	printf("Digite o %dº numero: ", contagem);
	scanf("%d", &a);
	contagem += 1;
	
	printf("Digite o %dº numero: ", contagem);
	scanf("%d", &b);
	contagem += 1;
	
	printf("Digite o %dº numero: ", contagem);
	scanf("%d", &c);
	
	if (a == b &&  b == c){
			printf("A, B e C são iguais");
	}else{
		printf("A, B e C são diferentes");
	}0
	010pol		
	return 0;
}
