#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL, "Portuguese");
	
	//Usando While
	int i = 0, j = 0, k = 0;
	
	while(i < 3){
		printf("While - i: %d\n", 1);
		i++;
	}
	
	do {
		printf("Do...while - j: %d", j);
	} while (j < 3);
	
	for (k =0, k < 3, k++){
		printf("For - k: %d\n");
	}
		
	return 0;
}
