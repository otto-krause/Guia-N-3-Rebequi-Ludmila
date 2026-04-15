#include <stdio.h> 
int main() 
{ 
	int peso= 0; 
	float alt= 0, imc= 0;
	printf("ingresa tu peso en kilos y tu altura en metros:\n "); scanf("%d" "%f", &peso, &alt); 
	imc = peso/(alt*alt); 
	printf("IMC:%.2f\n",imc); 
	if(imc < 20) 
		printf("tenes peso bajo\n"); 
	else if(imc <= 25) 
		printf("tenes peso ideal\n"); 
	else 
		printf("estas excedido de peso\n"); 
	return 0; 
} 
