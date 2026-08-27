#include <stdio.h>

int main() {
	int n1, n2, n3, n4, soma; //variáveis
	
		/* Receber notas */	
	printf("Digite o primeiro numero: "); 
	scanf("%d", &n1); 
	printf("Digite o segundo numero: ");
	scanf("%d", &n2); 
	printf("Digite o terceiro numero: ");
	scanf("%d", &n3); 
	printf("Digite o quarto numero: ");
	scanf("%d", &n4); 
	/* Fim recebimento notas */
	
	soma = n1 + n2 + n3 + n4; //soma
	
	printf (" A soma e: %d\n", soma); //resultado
	
	return 0; 
}
