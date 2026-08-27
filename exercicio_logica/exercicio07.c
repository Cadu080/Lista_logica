#include <stdio.h>
int main(){
	float salario, salario_real, imposto;
	
	printf("Digite o valor do salario:");
	scanf("%f", &salario);
	
	imposto= salario*0.10;
	printf("Salario a receber: %.2f-%.2f+50=%.2f\n",salario, imposto, salario-imposto);
	
	return 0;
	
	
	
	
	
}
