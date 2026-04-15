#include <stdio.h> 
int main() { 
	int hor,min,seg,op; 
	printf("Ingrese horas, minutos, segundos y opcion (1 seg,2 min,3 horas):\n"); scanf("%d %d %d %d",&hor,&min,&seg,&op); 
	int totalSeg = hor*3600 + min*60 + seg; 
	if(op==1) 
		printf("Segundos: %d\n", totalSeg); 
	else if(op==2) 
		printf("Minutos: %.2f\n", totalSeg/60.0); 
	else 
		printf("Horas: %.2f\n", totalSeg/3600.0); 
	return 0; 
}
