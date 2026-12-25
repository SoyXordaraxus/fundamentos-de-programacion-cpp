//Programa que muestre el total a pagar 
#include <stdio.h>
main()
{	float a,b=1.159,c=1.135,d=1.124,e=1.026,f,g,h,i;

	printf("Ingrese el valor de un producto cualquiera\n");
	scanf("%f",&a);
	f=a*b;
	g=a*c;
	h=a*d;
	i=a*e;
	printf("El valor del producto mas el impuesto en cada ciudad es:\n");
	printf("New york=%.3f\n",f);
	printf("California=%.3f\n",g);
	printf("Minesota=%.3f\n",h);
	printf("Texas=%.3f\n",i);
	
	
}