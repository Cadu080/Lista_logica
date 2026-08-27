#include <stdio.h>
int main(){
	int nascimento, atual, idade;//variavel
	
	//entrada de dados
	printf("Digite o ano de nascimento: ");
	scanf("%d", &nascimento);
	printf("Digite o ano atual: ");
	scanf("%d", &atual);
	
	//calculo
	idade= atual-nascimento;
	
	//resposta
	printf("Idade atual: %d anos\n", idade);
	printf("Idade em 2050: %d anos\n", 2050-nascimento);
	
	return 0;
	
}
