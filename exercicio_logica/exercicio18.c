#include <stdio.h>
int main(){
	float peso_saco, racao_gato, total_consumido, resto;//variavel
	
	//entrada de dados
	printf("Digite o peso do saco de racao em kg: ");
	scanf("%f", &peso_saco);
	printf("Digite a quantidade de racao por gato em gramas: ");
	scanf("%f", &racao_gato);
	
	//calculo
	total_consumido= racao_gato*2*5;
	resto= (peso_saco*1000)-total_consumido;
	
	//resposta
	printf("Racao restante apos 5 dias: %.2f gramas\n", resto);
	
	return 0;
	
}
