//27
#include<stdio.h>
#include<math.h>
main()//do-while
{
	int x,y,i,pot=1;
	
	printf("Ingresa la base:");
	scanf("%d", &x);
	
	printf("Ingresa el valor del exponente:");
	scanf("%d", &y);
	
	i=1;
	
	do
		
{
	pot=pot*x;
	i++;
}while(i<=y);

printf("%d a la %d=%d\n",x,y,pot);
}