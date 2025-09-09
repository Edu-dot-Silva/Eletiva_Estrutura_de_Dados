#include <stdio.h>

//funçao que recebe o vetor e retorna o seu valor
void calcula(int a, int b, int resultado[2]){
	resultado[0] = a + b; //Soma na pos. 0
	resultado[1] = a * b; //Soma na pos. 1
}

int main(){
	int valores[2];
	calcula(5,3, valores);
	printf("Soma: %d\n", valores[0]);
	printf("Produto: %d\n", valores[1]);
}
