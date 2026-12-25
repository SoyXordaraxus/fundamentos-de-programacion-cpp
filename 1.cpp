//Varibales tipo char
//Captura de datos 
#include<stdio.h>
main()
{
	char nombre[20];
	char grupo[10];
	int edad;
	char carrera[20];
	
	printf("Nombre: ");
	gets(nombre);//Captura una cadena con espacios
	
	printf("Grupo: ");
	gets(grupo);//Captura una cadena con espacios
	
	printf("Edad: ");
	scanf("%d",&edad);//Captura una cadena con espacios
	
	fflush(stdin);
	
	printf("Carrera: ");
	gets(carrera);//Captura una cadena con espacios
	
	printf("\n------------Los datos del alumno-------------\n");
	
	printf("\nNombre:%s \n",nombre);
	printf("Grupo:%s \n",grupo);
	printf("Edad:%d \n",edad);
	printf("Carrera:%s \n",carrera);
	
}
