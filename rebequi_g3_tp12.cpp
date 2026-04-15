#include <stdio.h> 
int main() 
{float superf= 0, pobla= 0, result1= 0, result2= 0, result3= 0; printf("ingresa la poblacion y el area de la primera ciudad: "); scanf("%f %f",&superf,&pobla); 
printf("ingresa la poblacion y el area de la ciudad 2: "); 
scanf("%f %f",&superf,&pobla); 
printf("ingresa la poblacion y el area de la ciudad 3: "); 
scanf("%f %f",&superf,&pobla); 
result1 = pobla / superf; 
result2 = pobla / superf; 
result3 = pobla / superf; 
if(result1 > result2 && result1 > result3){ 
	printf("la primera ciudad es la mas densa demograficamente"); } 
else if(result2 > result3 && result2 > result1) { 
	printf("la ciudad 2 es la mas densa demograficamente"); } 
else printf("la ciudad 3 es la mas densa demograficamente"); { } 
return 0; 
}
