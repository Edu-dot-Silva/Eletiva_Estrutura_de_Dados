#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL, "Portuguese");
	
	int a = 10, b = 3;
	
	printf("Soma: %d\n", a + b);
	printf("Subtração: %d\n", a - b);
	printf("Multiplicação: %d\n", a * b);
	printf("Divisão inteira: %d\n", a / b);
	printf("Resto da divisão: %d\n", a % b);
	
	float x = 10, y = 3;
	printf("Divisão com casas decimais: %.2f\n", x / y);
	
	return 0;
}
