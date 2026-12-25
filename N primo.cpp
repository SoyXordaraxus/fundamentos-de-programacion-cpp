#include<stdio.h>
main()
{
	int N, i,j ,num, primo;
	printf("Cuantos numeros quieres:");
	scanf("%d", &N);
	for(i=1; i<=N; i++)
	{
		//primo=0;
		printf("Ingresa el numero:");
		scanf("%d",&num);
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