//sentencua if
//Mayor o menor d edad 
#include<stdio.h>
main()
{
	int edad;
	printf("Ingresa tu edad:");
	scanf("%d",&edad);//Captura una cadena con espacios
	
	if(edad>=18)
	
{
	printf("Felicidades\n");
	printf("Ya puedes votar\n");
}
		if(edad<18)	
		
{
	printf("Lo siento\n");
	printf("No cumples con la edad requerida\n");
}
		
}
