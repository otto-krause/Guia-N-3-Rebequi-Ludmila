#include <stdio.h> 
int main()
{float hom= 0, muj= 0, total= 0; 
printf("ingresa la cantidad de hombres: "); 
scanf("%d", &hom); 
printf("ingresa la cantidad de mujeres: "); 
scanf("%d", &muj); 
total = hom + muj; 
hom= hom / total * 100; 
muj= muj / total * 100; 
printf("el porcentaje de hombres es: %.2f\n ", hom); 
printf("el porcentaje de mujeres es: %.2f\n ", muj); 
return 0; 
} 
