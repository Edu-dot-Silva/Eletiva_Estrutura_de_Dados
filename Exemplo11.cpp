#include <stdio.h>
#include <locale.h>

void mensagem(){
	printf("Bem vindo a revisão de funçoes");
}

int main(){
	setlocale(LC_ALL, "Portuguese");
	mensagem();
	return 0;
}
