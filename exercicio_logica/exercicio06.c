#include <stdio.h>
int main(){
	float salario_base, gratificacao, impostos, salario_real; // variáveis
	
	printf(" Digite o valor do salario: "); //salario
	
	/* inicio calculos */
	gratificacao= salario_base*0.05;
	impostos= salario_base*0.07;
	salario_real= salario_base+gratificacao-impostos;
	/* final calculos */
	
	printf("Salario a receber: %.2f\n", salario_real); //salario real 
	
	return 0;
	
}
