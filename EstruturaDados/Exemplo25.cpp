#include<stdio.h>
#include<locale.h>
#include <cstdlib>

struct Pessoa{
	int idade;
	float altura;
	struct Pessoa *proximo_ponteiro;
};

//Ponteiro auxiliar que ajuda a criar a estrutura
struct Pessoa *lista_pessoas;

void AdicionaNaEstrutura(int idade, float altura){
	struct Pessoa *ponteiro = (Pessoa*) malloc(sizeof(*ponteiro));
	ponteiro->altura = altura;
	ponteiro->idade = idade;
	ponteiro->proximo_ponteiro = lista_pessoas;
	lista_pessoas = ponteiro;
	
}

void Imprimir() {
	struct Pessoa *Auxiliar = lista_pessoas;
	int i = 0;

	while (Auxiliar != NULL) {
		printf("Posição %d\n", i);
		printf("Idade %d anos\n", Auxiliar->idade);
		printf("Altura %.2f m\n", Auxiliar->altura);
		printf("*************************\n");
		Auxiliar = Auxiliar->proximo_ponteiro;
		i++;
	}
}

int main(){
	setlocale(LC_ALL, "Portuguese");
	//adicionando elementos na lista
	AdicionaNaEstrutura(20,1.78);
	AdicionaNaEstrutura(27,1.80);
	AdicionaNaEstrutura(18,1.95);
	
	Imprimir();
}
