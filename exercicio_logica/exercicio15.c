#include <stdio.h>
int main(){
	float preco_fabrica, perc_lucro, perc_imposto, lucro, imposto, preco_final;//variavel
	
	//entrada de dados
	printf("Digite o preco de fabrica: ");
	scanf("%f", &preco_fabrica);
	printf("Digite o percentual de lucro do distribuidor: ");
	scanf("%f", &perc_lucro);
	printf("Digite o percentual de impostos: ");
	scanf("%f", &perc_imposto);
	
	//calculo
	lucro= preco_fabrica*perc_lucro/100;
	imposto= preco_fabrica*perc_imposto/100;
	preco_final= preco_fabrica+lucro+imposto;
	
	//resposta
	printf("Lucro do distribuidor: %.2f\n", lucro);
	printf("Impostos: %.2f\n", imposto);
	printf("Preco final do veiculo: %.2f\n", preco_final);
	
	return 0;
	
}
