//27
#include<stdio.h>
main()//for
{
	int x, y, i, pot=1;
	
	printf("Ingresa el valor de la base:");
	scanf("%d", &x);
	printf("Ingresa el valor del exponente:");
	scanf("%d", &y);
	for(i=1; i<=y; i++)
    pot=pot*x;
    
    printf("%d a la %d=%d\n", x,y, pot);
}