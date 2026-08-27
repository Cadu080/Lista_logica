#include <stdio.h>
int main(){
	float salario_01, novosalario, percentual, aumento; // variáveis
	
	/* Valor salário */
	printf("Digite o salario: ");
	scanf("%f", &salario_01);
	/* Fim valor salário */
	
	/* Valor percentual */
	printf("Digite o percentual de aumento: ");
	scanf("%f", &percentual);
	/* Fim valor percentual */
	
	aumento= salario_01* (percentual/100); // Cálculo do aumento
	
	novosalario= salario_01+aumento; // Cálculo do novo salário
	
	printf("O salario aumentou: %.2f\n Ficando assim: %.2f\n", aumento, novosalario);
	
	return 0;
	
}







