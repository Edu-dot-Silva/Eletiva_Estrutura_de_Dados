#include <stdio.h>

int main(){
	int idades[3] = {12, 8, 25};
	int i;
	
	//Percorrer idades checando as posiçoes de memoria
	for (i =0; i<=3; i++){
		printf("%d --> %p\n", idades[i], &idades[i]);
	}
}
