#include <stdio.h> 
int main() 
{ 
	float sueld= 0, adicional= 0; 
	int hijos= 0, cate= 0; 
	printf("ingresa sueldo, categoria y cantidad de hijos: "); 
	scanf("%f" "%d" "%d",&sueld,&cate,&hijos); 
	adicional = hijos * 300; 
	if(hijos > 4) adicional += 200; 
	if(cate == 1) sueld *= 1.10; 
	else if(cate == 2) sueld *= 1.20; 
	printf("el sueldo final es: %.2f\n", sueld + adicional); 
	return 0; 
} 
