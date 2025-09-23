//Memoria dinamica

#include<stdio.h>
#include<locale.h>
#include <stdlib.h>


int main(){
	setlocale(LC_ALL, "Portuguese");
	
	int *ponteiro = (int*) malloc(sizeof(int)); //alocando memoria dinamica para um valor inteiro
	*ponteiro = 23; //salvando valor na memoria alocada
	
	printf("Valor armazenado: %d\n", *ponteiro);
	printf("Endereço de memoria: %p\n", ponteiro);
	
	free(ponteiro);
}
