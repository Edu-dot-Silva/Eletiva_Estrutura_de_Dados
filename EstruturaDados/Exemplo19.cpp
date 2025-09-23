#include<stdio.h>
#include<locale.h>

struct Aluno{
	char nome[50];
	int idade;
	float nota;
};

int main(){
	//vetor de 3 alunos
	struct Aluno turma[3];
	
	//Cadastro dos alunos
	int i;
	for(i = 0; i < 3; i++){
		printf("Digite o nome do %dº aluno: ", i + 1);
		scanf(" %[^\n]", turma[i].nome);
		
		printf("Digite a idade do %dº aluno: ", i + 1);
		scanf("%d", &turma[i].idade);
		
		printf("Digite a nota do %dº aluno: ", i + 1);
		scanf("%f", &turma[i].nota);		
	}
	
	//Exibição dos alunos cadastrados
	for(i = 0; i < 3; i++){
		printf("Nome: %s | Idade: %d | Nota: %.2f\n", turma[i].nome, turma[i].idade, turma[i].nota);
	}
}
