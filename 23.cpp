// 23/11/2023
/*sentencia de control for
  necesita una variable de control i, con un valor de inicio, hasta un numero n 
  de veces a repetir mientras la condicion sea verdadera , se ejecuta mientras cumpla la condición.
  Lle un aumento en la variable i++ */
  //for(inicializacion de variable; hasta donde se ejecuta o condicion ; y el avance que tendra, los pasos que avanzara))
  // i++  aumento de 1 en 1 ; i-- decremento de 1 en 1
  //tiene variable de inicio , condicion, incremento.
  /*	for (i=1 ; i<= 10; i++){	}
		for (i=10 ; i>= 1; i--){	}	*/
		
/*#include <stdio.h>
main(){
	int i;
	for (i=1 ; i<= 10; i++) 
	{ // si solo afecta a una sola línea no es necesarias las llaves
		printf("%d  ",i);
	}
	printf("\n");
	for (i=10 ; i>= 1; i--)
	{
		printf("%d  ",i);
	}
	printf("\n");
	for (i=10 ; i>= 1; i-=2)
	{
		printf("%d  ",i);	
	}
	printf("\n");
} */

/*#include<stdio.h>
main(){
	int i, numTabla, res, j;
	printf("Ingresa el n%cmero de tabla:",163);
	scanf("%d",&numTabla);
	printf("Tabla del n%cmero  %d\n",163, numTabla);
	for(i=1 ; i<=10 ; i++){
		res= numTabla * i;
		printf("%d x %d = %d \n",numTabla, i, res);
	}
} */

#include <stdio.h>
main(){
	int i, j;//las variables de inicializacion pueden llamarse de cualquier modo
	printf("Cuantas veces debo repetir el mensaje:");
	scanf("%d",&j);
	for(i=1; i<=j ;i++)
	{
		printf("%d. Debo llegar temprano a mi clase de programaci%cn.\n",i,162);
	}
}