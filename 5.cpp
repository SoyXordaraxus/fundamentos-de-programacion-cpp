#include <stdio.h>
main()

{
	int numero;
	char nombre[20];
	
	printf("Ingresa tu nombre: ");
    gets(nombre);
	 
	printf("Ingresa la hora: ");
	scanf("%d",&numero);
	
	if(numero<=12)
	
	printf("\nBuenos dias %s son las %d am\n",nombre,numero);
	else
	printf("\nBuenas tardes %s son las %d pm\n",nombre,numero);
		
}