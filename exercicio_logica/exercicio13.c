#include <stdio.h>
int main(){
	float pes, polegadas, jardas, milhas;//variavel
	
	//entrada de dados
	printf("Digite a medida em pes: ");
	scanf("%f", &pes);
	
	//calculos
	polegadas= pes*12;
	jardas= pes/3;
	milhas= pes/5280;
	
	//resposta
	printf("Polegadas: %.2f\n", polegadas);
	printf("Jardas: %.2f\n", jardas);
	printf("Milhas: %.2f\n", milhas);
	
	return 0;
	
}
