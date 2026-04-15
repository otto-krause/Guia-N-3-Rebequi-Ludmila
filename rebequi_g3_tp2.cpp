#include <stdio.h> 
int main() { 
	float lado1, lado2; 
	printf("ingrese los lados del rectangulo: "); 
	scanf("%f %f",&lado1,&lado2); 
	printf("el perimetro es: %.2f\n", 2*lado1 + 2*lado2); 
	printf("el area es: %.2f\n", lado1 * lado2); 
	return 0; 
} 
