//sentencias if-else anidadas 

#include<stdio.h>
main()
{
	int c1,c2,c3,prom;

	printf("Ingresa 3 calificacion:");
	scanf("%d%d%d",&c1,&c2,&c3);
	prom=(c1+c2+c3)/3;
	
	if(prom==100)
	{
    	printf("Excelente\n");
    }
    else
    	if(prom>=90)
    {
    	printf("Muy buena\n");
	}
	else
	    if(prom>=80)
	{
		printf("Buena\n");
	}
	else
	    if(prom>=70)
	{
		printf("Regular\n");
	}
	else
	    if(prom>=60)
	{
		printf("Suficiente\n");
	}
	else
	    if(prom>=50)
	{
		printf("Insuficiente\n");
	}


}
