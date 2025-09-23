//Lista encadeadas
#include<stdio.h>
#include<locale.h>
#include <cstdlib>


struct Pessoa{
	int idade;
	float altura;
	struct Pessoa *proximo_ponteiro;
};
  
int main(){
	setlocale(LC_ALL, "Portuguese");
	struct Pessoa *primeira_pessoa = (Pessoa*) malloc(sizeof(*primeira_pessoa));
	//maloc para armazenar valores na memoria dinamica
	
	//atribuindo as informaçoes da primeira pessoa
	primeira_pessoa->altura = 1.78;
	primeira_pessoa->idade = 25;
	
	struct Pessoa *segunda_pessoa = (Pessoa*) malloc(sizeof(*segunda_pessoa));
	//maloc para armazenar valores na memoria dinamica
	
	//atribuindo as informaçoes da primeira pessoa
	segunda_pessoa->altura = 1.95;
	segunda_pessoa->idade = 18;
	
	struct Pessoa *terceira_pessoa = (Pessoa*) malloc(sizeof(*terceira_pessoa));
	//maloc para armazenar valores na memoria dinamica
	
	//atribuindo as informaçoes da primeira pessoa
	terceira_pessoa->altura = 1.80;
	terceira_pessoa->idade = 27;;
	
	primeira_pessoa->proximo_ponteiro = segunda_pessoa;
	segunda_pessoa->proximo_ponteiro = terceira_pessoa;
	terceira_pessoa->proximo_ponteiro = NULL;
	
	//Percorrer e imprimir os elementos
	struct Pessoa *Auxiliar = primeira_pessoa;
	int i = 0;
	
	while (Auxiliar!=NULL){
		printf("Posição %d\n", i);
		printf("Idade %d anos\n", Auxiliar->idade);
		printf("Altura %.2f m\n", Auxiliar->altura);
		Auxiliar = Auxiliar->proximo_ponteiro;
		i++;
	}
}
