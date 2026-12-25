/*//con ingreso de datos por teclado
// 24/noviembre/2023
#include <stdio.h>
int n, suma=0, dato, par=0, impar=0, i;
float promedio;
main(){
	printf("%cCu%cntos datos vas a ingresar%c:",168,160,63);
	scanf("%d",&n);
	if (n>0){
		for(i=1; i<=n; i++){
			printf("Dato %d:",i);
			scanf("%d",&dato);
			suma= suma+dato;
			if( dato%2 == 0){
				//par=par+1;
				par++;
			} else
				//impar=impar+1;
				impar++;
		}
		promedio= suma/n;
		printf("\nTotal de n%cmeros pares: %d\n",163,par);
		printf("Total de n%cmeros impares: %d\n",163,impar);
		printf("El promedio es: %.3f\n",promedio);
	} else
		printf("Debe ser mayor a cero.");	
} */


/* con datos generados por el compilador
  funcion rand(); genera los datos aleatorios
  cuando se usa la funcion rand se usa la misma secuencia de datos, para cambiarla es con: 
  libreria #include<time.h>  y funcion scrand(time(NULL));	sin esas librerias no corre
  var=rand();		var= rand()%100;		var=1+rand()%100;	con libreria #include<stdlib.h> */
// 24/noviembre/2023
#include <stdio.h>
#include<stdlib.h>
#include<time.h>
int n, suma=0, dato, par=0, impar=0, i;
float promedio;
main(){
	printf("%cCu%cntos datos quieres generar%c:",168,160,63);
	scanf("%d",&n);
	srand(time(NULL));
		for(i=1; i<=n; i++){
			dato= 1+ rand()% 100;
			printf("Dato %d = %d\n",i,dato);
			suma= suma+dato;
			if( dato%2 == 0){
				par++;
			} else
				impar++;
		}
		promedio= suma/n;
		printf("\nTotal de n%cmeros pares: %d\n",163,par);
		printf("Total de n%cmeros impares: %d\n",163,impar);
		printf("El promedio es: %.3f\n",promedio);	
}