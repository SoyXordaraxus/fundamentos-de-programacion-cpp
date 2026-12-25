/*Nicola Jimenez Fernando
	15 % Falta do-while,while	*/

#include<stdio.h>
 main()
{
	int N,i;
	float sinimpuestos,dato,suma=0,impuestos;
	printf("Cuantos datos vas a ingresar: ");
	scanf("%d",&N);
	for(i=1;i<=N;i++)
	{
		printf("Dato %d: ",i);
		scanf("%f",&dato); //La variable dato almacena todos los datos
		suma=suma+dato;
	}
	sinimpuestos=suma;
	impuestos=suma*1.15;
	printf("*****Resultados*****");

	printf("\nTotal sin impuestos: %.2f\n",sinimpuestos);
	printf("\nTotal con impuestos: %.2f\n",impuestos);
}