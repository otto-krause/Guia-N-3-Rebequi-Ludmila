#include <stdio.h> 
int main() 
{int num=0, num2= 0, num3= 0; 
printf("ingresa 3 valores: "); 
scanf("%d %d %d",&num, &num2, &num3); 
if(num < num2 && num2 < num3) 
	printf("los numeros estan en orden ascendente\n"); 
else 
	printf("los numeros no estan en orden ascendente\n"); 
return 0; 
}
