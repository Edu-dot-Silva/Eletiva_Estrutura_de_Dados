#include <stdio.h>

//Declaração de variaveis globais

int inteiro = 2;
float decimal = 3.14;
double decimal_duplo = 2.25;
char caracteres = 'a';
char texto[] = "Programação em C";
//Em C string é um array de caracteres 

int main(){
	//%d ou %i -> Inteiros no print
	printf("Inteiro: %d\n", inteiro);
	//%f -> Float no print
	printf("Float: %f\n", decimal);
	//%f -> Float com duas casas decimais no print
	printf("Float com duas casas: %.2f\n", decimal);
	
	//%lf -> Double no print
	printf("Double: %lf\n", decimal_duplo);
	
	//%c -> char no print
	printf("Characteres: %c\n", caracteres);
	
	//%s -> String no print
	printf("Texto/String: %s\n", texto);
	
	return 0;
}
