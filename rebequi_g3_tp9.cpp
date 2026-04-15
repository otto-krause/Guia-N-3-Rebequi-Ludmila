#include <stdio.h> 
int main() { 
	char categoria; 
	int horas= 0; 
	float val= 0, final= 0; 
	printf("ingresa la categoria (A,B,C) y horas: "); 
	scanf("%c %d",&categoria,&horas); 
	if(categoria == 'A' || 'a') val = 200;
	else if(categoria == 'B' || 'b') val = 180; 
	else if(categoria == 'C' || 'c') val = 150; 
	final = val * horas; 
	printf("el sueldo final es: %.2f\n", final); 
	return 0; 
} 
