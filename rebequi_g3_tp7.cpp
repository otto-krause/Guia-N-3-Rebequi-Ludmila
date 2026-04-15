#include <stdio.h> 
int main() { 
	int num1, num2; 
	printf("ingresa dos numeros: "); 
	scanf("%d %d", &num1, &num2); 
	if(num1 > num2) 
		printf("el mayor es: %d\n", num1); 
	else if(num2 > num1) 
		printf("el mayor es: %d\n", num2); 
	else 
		printf("los dos numeros ingresados son iguales\n"); 
	return 0; 
} 
