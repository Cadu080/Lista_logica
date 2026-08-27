#include <stdio.h>
int main(){
	float area, base, altura;//variavel
	
	//entrada de dados
	printf("Digite a base e a altura respectivamente: ");
	scanf("%f %f", &base, &altura);
	
	//calculo
	area= (base*altura)/2;
	
	//saida
	printf("Area do triangulo: %.2f\n", area);
	
	return 0;
	
}
