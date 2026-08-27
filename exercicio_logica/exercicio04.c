#include <stdio.h>
int main(){
	float salario_01, aumento, salario_02; //variáveis
	
	/* Receber salário */
	printf("Digite o valor do salario: ");
	scanf("%f", &salario_01);
	/* Fim recebimentosalário */
	
	aumento= salario_01*0.25; // Cálculo do aumento
	
	salario_02= salario_01+ aumento; // Novo salário
	
	printf("Novo salario %.2f\n", salario_02 );
	
	return 0;
	
}
