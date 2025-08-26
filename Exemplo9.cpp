#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL, "Portuguese");
	
	float nota;
	
	printf("Digite sua nota final do semestre: ");
	scanf("%f", &nota);
	
	if (nota >=90){
		printf("Conceito A\n");
	}
	else if(nota>=70){
		printf("Conceito B\n");
	}
	else if(nota>=50){
		printf("Conceito C\n");
	}
	else{
		printf("Reprovado\n");
	}
		
	return 0;
}
