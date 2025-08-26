#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL, "Portuguese");
	char nome[30];
	printf("Digite seu nome: ");
	scanf(" %[^\n]", nome); //Lê até a quebra de linha
	printf("Seu nome é: %s", nome);
	
	return 0;
}
