#include <stdio.h>
#include <math.h>
int main(){
	float n;//variavel 
	
	//entrada de dados
	printf("Digite um numero positivo: ");
	scanf("%f", &n);
	
	//resposta
	printf("Quadrado: %.2f\n", n*n);
	printf("Cubo: %.2f\n", n*n*n);
	printf("Raiz quadrada: %.2f\n", sqrt(n));
	printf("Raiz cubica: %.2f\n", cbrt(n));
	
	return 0;
	
}
