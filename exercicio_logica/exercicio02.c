#include <stdio.h>

int main (){
	float n1, n2, n3, n4, media; //variáveis
	
	/* Receber notas */	
	printf (" digite a primeira nota: ");
	scanf ("%f", &n1);
	printf (" digite a segunda nota: ");
	scanf ("%f", &n2);
	printf (" digite a terceira nota: ");
	scanf ("%f", &n3);
    /* Fim recebimento notas */
 
	media = (n1+n2+n3)/3; // Cálculo media

    printf("Media: %.2f\n", media); // Resultado
	
	return 0;
	
}
