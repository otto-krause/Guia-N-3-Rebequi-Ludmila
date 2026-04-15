#include <stdio.h> 
int main() 
{int num1= 0, num2= 0, num3= 0; 
printf("ingresa 3 valores:\n "); 
scanf("%d %d %d", &num1, &num2, &num3); 
if(num1==num2 && num2==num3) 
	printf("todos los numeros son iguales\n"); 
else if(num1!=num2 && num1!=num3 && num2!=num3) 
	printf("todos los numeros son distintos\n"); 
else 
	printf("hay dos numeros que son iguales\n"); 
return 0; 
} 
