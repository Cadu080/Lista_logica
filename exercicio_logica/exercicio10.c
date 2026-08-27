#include <stdio.h>
int main(){
	float area, raio;//variavel
	
	//entrada de dados
	printf("Digite o raio do circulo: ");
	scanf("%f", &raio);
	
	//calculo
	area= 3.14159*(raio*raio);
	
	//resposta
	printf("Area do circulo: %.2f\n", area);
	
	return 0;
	
}
