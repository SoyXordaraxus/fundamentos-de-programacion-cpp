//PROGRAMA QUE IMPRIMA EL PERIMETRO DE UN CIRCULO

#include <stdio.h>
main()

{	float a,b,c,d,pi=3.1416;

	printf("Escriba el diametro\n");
	scanf("%f",&a);
	printf("Escriba el radio\n");
	scanf("%f",&c);
	d=pi*c*c;
	b=a*pi;
	printf("Perimetro=%.3f\n",b);
	printf("Area=%.3f\n",d);
	
	
	
}