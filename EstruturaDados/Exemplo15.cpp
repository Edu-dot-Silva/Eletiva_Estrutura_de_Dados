#include <stdio.h>

int main(){
	int idade = 36;
	int *ptr = &idade;
	printf("Valor armazenado -> %d\n", idade);
	printf("Ponteiro -> %p\n", &idade);
	//o & pega a posição na memoria que a variavel esta armazenada
	printf("*ptr -> %p", *ptr);
}
