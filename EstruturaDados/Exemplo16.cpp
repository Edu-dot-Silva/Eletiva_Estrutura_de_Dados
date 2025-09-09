#include <stdio.h>

void troca(int *a, int *b){
	int aux = *a;
	*a = *b;
	*b = aux;
}

int main(){
	int x=3, y=7;
	printf("Antes: x = %d; y = %d" x, y);
	inverte(&x, &y);
	printf("Depois: x = %d; y = %d" x, y);
}
