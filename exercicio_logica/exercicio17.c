#include <stdio.h>
int main(){
	float salario, cheque1, cheque2, cpmf1, cpmf2, saldo;//variavel
	
	//entrada de dados
	printf("Digite o valor do salario depositado: ");
	scanf("%f", &salario);
	printf("Digite o valor do primeiro cheque: ");
	scanf("%f", &cheque1);
	printf("Digite o valor do segundo cheque: ");
	scanf("%f", &cheque2);
	
	//calculo
	cpmf1= cheque1*0.0038;
	cpmf2= cheque2*0.0038;
	saldo= salario-cheque1-cpmf1-cheque2-cpmf2;
	
	//resposta
	printf("Saldo atual: %.2f\n", saldo);
	
	return 0;
	
}
