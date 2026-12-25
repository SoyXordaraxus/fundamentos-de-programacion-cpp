#include<stdio.h>
#include<time.h>
#include<stdlib.h>
main()
{
	int N, i,j ,num, primo;
	printf("Cuantos numeros quieres:");
	scanf("%d", &N);
	for(i=1; i<=N; i++)
	{
		primo=0;
		printf("valor %d\n", i);
		for(j=i; j>=1; j--)
		{
			if(i %j==0)
			primo++;
		}
		if(primo==2)
		printf("%d Si es primo\n", i);
		else
		printf("%d No es primo\n", i);
	}
}