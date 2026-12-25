//27
#include<stdio.h>
#include<math.h>
main()//while
{
	int x,y,i,pot=1;
	
	printf("Ingresa el valor de la base:");
	scanf("%d", &x);
	
	printf("Ingresa el valor del exponente:");
	scanf("%d", &y);
	
	i=1;
	
	while(i<=y)
		
{
	pot=pot*x;
	i++;
}

printf("%d a la %d=%d\n",x,y,pot);
}
