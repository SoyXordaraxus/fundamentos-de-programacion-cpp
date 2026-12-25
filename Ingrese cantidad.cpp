#include <stdio.h>

main()
{
	int n, i;
float sinimpuestos, dato, suma=0, impuestos;

	printf("Ingresa la cantidad de articulos:",168,160,63);
	scanf("%d",&n);
	if (n>0){
		for(i=1; i<=n; i++){
			printf("Costo del articulo %d:",i);
			scanf("%d",&dato);
			suma= suma+dato;
			if( dato%2 == 0){
				//par=par+1;
				par++;
			} else
				//impar=impar+1;
				impar++;
		}
		costo= suma+dato;
		
		printf("Total sin Impuestos\n",suma, costo);
	} else
		printf("Debe ser mayor a cero.");	
}