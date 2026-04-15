#include <stdio.h> 
int main() {
	float r1= 0, r2= 0, r3= 0, r4= 0, r5= 0, total = 0; 
	printf("ingresa las 5 resistencias: "); 
	scanf("%f %f %f %f %f", &r1, &r2, &r3, &r4, &r5); 
	total= r1 + r2 + r3 + r4 + r5; 
	printf("la resistencia total es: %.2f\n", total); 
	return 0; 
} 
