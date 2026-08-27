#include <stdio.h>
#include <math.h>
int main(){
	float base, expoente;//variavel
	
	//entrada de dados
	printf("Digite a base: ");
	scanf("%f", &base);
	printf("Digite o expoente: ");
	scanf("%f", &expoente);
	
	//resposta
	printf("%.2f elevado a %.2f = %.2f\n", base, expoente, pow(base, expoente));
	
	return 0;
	
}
