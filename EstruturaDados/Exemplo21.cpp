//Lista encadeadas
#include<stdio.h>
#include<locale.h>

struct Pessoa{
	char nome[50];
	int idade;
};

void Aniversario(struct Pessoa *ponteiro){
	//usando ponteiro para acessar propriedades da estrutura
	ponteiro->idade++;
	//vai incrementar +1 na idade
}

int main(){
	setlocale(LC_ALL, "Portuguese");
	struct Pessoa Joao = {"João", 30};
	Aniversario(&Joao);
	printf("%s tem %d anos.\n", Joao.nome, Joao.idade);
}
