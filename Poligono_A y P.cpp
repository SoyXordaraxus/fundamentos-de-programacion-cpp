/*Area y perimetro de un poligono*/
#include<stdio.h>
main()
{
	float a,b,apo,perimetro,area;
	printf("Teclea el numero de lados del poligono: ");
	scanf("%f",&a);//Almacenar un valor
	printf("Teclea el valor de un lado: ");
	scanf("%f",&b);
	printf("Teclea el valor del apotema: ");
	scanf("%f",&apo);
	perimetro=a*b;
	area=perimetro*apo/2;
	printf("\nEl perimetro del poligono es:%.2f",perimetro);
	printf("\nEl area del poligono es:%.2f",area);
}