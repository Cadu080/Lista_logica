#include <stdio.h>
int main (){
	float n1, n2, n3, p1, p2, p3, media; //variáveis

    /* Receber notas */	
	printf(" Digite a primeira nota: ");
	scanf (" %f", &n1);
	printf(" Digite a segunda nota: ");
	scanf (" %f", &n2);
	printf(" Digite a terceira nota: ");
	scanf (" %f", &n3); 
	 /* Fim recebimento notas */
	 
	/* Peso das notas */
	printf(" Digite o peso da primeira nota: ");
	scanf("%f", &p1);
	printf(" Digite o peso da segunda nota: ");
	scanf("%f", &p2);
	printf(" Digite o peso da terceira nota: ");	
	scanf("%f", &p3);
	/* Fim dos pesos */
	
	media= ((n1*p1)+(n2*p2)+(n3*p3))/3; // Cálculo media
	
	printf("Media: %.2f\n", media); 
	
	return 0;
	
}
