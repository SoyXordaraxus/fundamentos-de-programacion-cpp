//Programa de clasificacion de IMC
#include <stdio.h>
main()

{	float m1,m2,m3,m4;
	printf("Ingrese el peso\n");
	scanf("%f",&m1);
	printf("Ingrese la altura\n");
	scanf("%f",&m2);
	m4=m2*m2;
	m3=m1/m4;
	
	printf("IMC=%.3f\n",m3);
		if(m3<16)
		printf("Infrapeso:delgadez severa");
	else
	{
		if(m3<=16.99)
		printf("Infrapeso:delgadez moderada\n");
		
	else
 	{
 		if(m3<=18.99)
		 printf("Infrapeso:delgadez aceptable\n");	
	
	else
	{
		if(m3<=24.99)
		printf("Peso normal\n");
		
	else
	{
		if(m3<=29.99)
		printf("Sobrepeso\n");
		
	else
	{
		if(m3<=34.99)
		printf("Obesidad Tipo 1\n");
		
	else
	{
		if(m3<=40)
		printf("Obesidad Tipo 2\n");
		
	else
	{
		if(m3>40)
		printf("Obesidad Tipo 3\n");
						}
					}
				}
			}
		}
	}
}
}