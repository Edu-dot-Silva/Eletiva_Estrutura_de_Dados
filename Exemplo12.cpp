#include <stdio.h>
#include <locale.h>

char* diaDaSemana(int numero){
	if (numero == 1){
		return "domingo";
	}
	else if (numero == 2){
		return "segunda";
	}
}

int main(){
	setlocale(LC_ALL, "Portuguese");

	int dia;
	
	printf("Digite um numero de  1 ate 7 para os dias da semana: ");
	
	scanf("%d", &dia);
	
	printf("Hoje é %s\n", diaDaSemana(dia));
	
	return 0;
}
