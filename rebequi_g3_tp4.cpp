#include <stdio.h> 
int main() 
{ 
	float fuerza= 0, area= 0, pre= 0; 
	printf("ingresa la fuerza: "); 
	scanf("%f", &fuerza); 
	printf("ingresa cual es el area: "); 
	scanf("%f", &area); 
	pre= fuerza / area; 
	printf("la presion sobre la superficie es:%.2f ",pre); 
	return 0; 
} 
  
