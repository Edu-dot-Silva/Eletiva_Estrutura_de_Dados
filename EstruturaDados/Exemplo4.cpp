#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL, "Portuguese");
	
	//Declaração de variaveis locais
	int idade;
	unsigned int ano_nascimento;
	float altura;
	double peso;
	char inicial;
	char nome[30];
	
	//Declaração do scanf para varios cenarios:
	printf("Digite a sua idade: ");
	//Como o scanf salva os valores nas variaveis -> scanf("formato", &variavel);
	scanf("%d", &idade);
	
	printf("Digite o ano do seu nascimento: ");
	scanf("%u", &ano_nascimento);
	
	printf("Digite a sua altura: ");
	scanf("%f", &altura);
	
	printf("Digite a seu peso: ");
	scanf("%lf", &peso);
	
	printf("Digite a inicial do seu nome: ");
	scanf(" %c", &inicial);
	
	printf("Digite o seu primeiro nome: ");
	scanf("%s", nome);
	//Para strings não é necessario o &
	
	printf("\n=== Dados recebidos ===\n");
	printf(" Idade: %d anos\n ", idade);
	printf("Ano nascimento: %u\n ", ano_nascimento);
	printf("Altura: %.2f m\n ", altura);
	printf("Peso: %.2fkg\n ", peso);
	printf("Inicial: %c\n ", inicial);
	printf("Nome: %s\n ", nome);
	
	return 0;
}
