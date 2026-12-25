#include<stdio.h>
#include<time.h>
#include<stdlib.h>
main()
{
	int N, i,j ,num, primo, cantidad_N;
	printf("Cuantos numeros quieres:");
	scanf("%d", &cantidad_N);
	srand(time(NULL));
	for(i=1; i<=N; i++)
	{
		primo=0;
		num= 1+ rand()% 100;
			printf("valor %d = %d\n",i, num);
		for(j=num; j>=1; j--)
		{
			if(num%j==0)
			primo++;
		}
		if(primo==2)
		printf("%d Si es primo\n", num);
		else
		printf("%d No es primo\n", num);
	}
}