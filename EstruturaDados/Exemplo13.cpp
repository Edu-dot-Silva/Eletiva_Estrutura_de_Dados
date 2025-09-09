#include <stdio.h>
#include <locale.h>

float v[3];

int main(){
	setlocale(LC_ALL, "Portuguese");
	
	int i = 0;
	
	for (i = 0; i < 3; i++){
		printf("Digite um valor: ");
		scanf("%f", &v[i]);
	}
	
	for (i = 0; i < 3; i++){
		printf("\nO valor de v[%d] = %.1f", i, v[i]);
		
	}
	
	return 0;
}
