#include<stdio.h>
main()
{
	char nom[10];
	int opc;
	printf("Ingresa tu nombre: ");
	gets(nom);
	printf("MENU\n");
	printf("1.Español\n");
	printf("2.Ingles\n");
	printf("3.Italiano\n");
	printf("4.Portugues\n");
	printf("selecciona una opcion:");
	scanf("%d",&opc);
	switch(opc)
	{
		case 1:
			printf("¡Buenos dias %s!",nom);
			break;
		case 2:
			printf("¡Good morning %s!",nom);
			break;
		case 3:
			printf("¡Buongiorno %s!",nom);
			break;
		case 4:
			printf("¡Bom dia %s!",nom);
			break;
		default:
			printf("opcion invalida\n");
			break;
	}
}