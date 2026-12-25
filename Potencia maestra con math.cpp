//27
#include<stdio.h>
#include<math.h>
main()
{
	int x, y, pot;
	
	printf("Ingresa la base:");
	scanf("%d", &x);
	printf("Ingresa el valor del exponente:");
	scanf("%d", &y);
pot=pow(x,y); //var=pow(base,exp);
    
    printf("%d a la %d=%d\n", x,y, pot);
}