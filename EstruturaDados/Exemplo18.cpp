#include <stdio.h>

struct aluno{
	char nome[30];
	int idade;
	float nota;
};

int main(){
	//criando um membro da estrutura
	struct aluno aluno_1;
	strcpy(aluno_1.nome, "Joseph L. D.");
	aluno_1.idade = 21;
	aluno_1.nota = 5.5;
	
	printf("Nome do aluno %s\n", aluno_1.nome);
}
