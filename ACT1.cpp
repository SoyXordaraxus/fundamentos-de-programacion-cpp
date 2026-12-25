//Perimetro y area de figuras 
#include<stdio.h>
main()
{
  int l,b,h, numero, perimetro, area,opc;

	printf("MENU Perimetro y Area\n");
	printf("1.Cuadrado\n");
	printf("2.Triangulo\n");
	printf("3.Rectangulo\n");
	printf("selecciona una opcion:");
	scanf("%d",&opc);
	switch(opc)
	
	
		case 1:
	printf("Teclea el numero de un lado: ");
	scanf("%d",&l);

	
	perimetro=(l*4);
	area=(l*l);
	printf("\nEl perimetro del cuadrado es:%d",perimetro);
	printf("\nEl area del Cuadrado es:%d",area);
	

  	if(l>=0)
{
    printf("La operacion no se puede realizar\n");
}
else

    
	   case 2:
		printf("Teclea el numero de su base: ");
	scanf("%d",&b);
	
		printf("Teclea el numero de su altura: ");
	scanf("%d",&h);
	
	

	perimetro=b*3;
	area=b*h/2;
	printf("\nEl perimetro del Triangulo es:%d",perimetro);
	printf("\nEl area del Triangulo es:%d",area);
	
    	if(b>=0 && h>=0)
    {
    printf("La operacion no se puede realizar\n");
}
else
    
		case 3:
	printf("Teclea el numero de su base: ");
	scanf("%d",&b);
	
		printf("Teclea el numero de su altura: ");
	scanf("%d",&h);

	perimetro=(b*2)+(h+2);
	area=b*h;
	printf("\nEl perimetro del Triangulo es:%d",perimetro);
	printf("\nEl area del Triangulo es:%d",area);
	
		if(b>=0 && h>=0)
{
    printf("La operacion no se puede realizar\n");
}
else
	
		default:
			printf("opcion invalida\n");
			break;
	}

}