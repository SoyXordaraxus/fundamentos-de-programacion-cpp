#include<stdio.h>
#include<stdlib.h>
#include<time.h>
main()
{
	int i,j,N,num,primo;
	printf("Cuantos numeros quieres: ");
	scanf("%d",&N);
	srand(time(NULL));
	for (i=1; i<=N; i++)
	{
		primo=0;
		num=1+rand()%100;
		printf("Valor %d:%d \n",i,num);
		
	
		for (j=num; j>=1; j--)
		{
			if(num%j==0)
			primo++;
		}
		if(primo==2)
		 printf("%d si es primo\n",num);
		 else
		 printf("%d no es primo\n",num);
	}
}