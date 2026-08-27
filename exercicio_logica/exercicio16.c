#include <stdio.h>
int main(){
	float horas, salario_minimo, valor_hora, salario_bruto, imposto, salario_receber;//variavel
	
	//entrada de dados
	printf("Digite o numero de horas trabalhadas: ");
	scanf("%f", &horas);
	printf("Digite o valor do salario minimo: ");
	scanf("%f", &salario_minimo);
	
	//calculo
	valor_hora= salario_minimo/2;
	salario_bruto= horas*valor_hora;
	imposto= salario_bruto*0.03;
	salario_receber= salario_bruto-imposto;
	
	//resposta
	printf("Salario bruto: %.2f\n", salario_bruto);
	printf("Imposto: %.2f\n", imposto);
	printf("Salario a receber: %.2f\n", salario_receber);
	
	return 0;
	
}
