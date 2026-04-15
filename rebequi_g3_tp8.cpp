#include <stdio.h> 
int main() { 
	int edad= 0; 
	float horas= 20, val = 50, subtotal= 0, des = 0, neto= 0, total= 0; printf("ingrese las horas y su edad:\n"); 
	scanf("%f" "%d", &horas, &edad); 
	subtotal = horas * val; 
	if (edad > 70) des = 0.50; 
	else if (edad > 60) des = 0.30; 
	else if (edad > 50) des = 0.20; 
	neto = subtotal * (1 - des); 
	total = neto *1.33; 
	printf("sin impuestos es: %.2f\n", neto); 
	printf("con impuestos es: %.2f\n", total); 
	return 0; 
} 
