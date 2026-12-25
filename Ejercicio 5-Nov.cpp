/*08 diciembre 2023 
Actividad 5: En una escuela se les proporciona a los alumnos una tarjeta para copias 
con un saldo inicial de $300, usando while permitira seguir usando mientras se tenga saldo.*/

#include<stdio.h>

float saldo=300 , copia=0.50, aux;
int numcopia=0, mas_copias;
float tarjeta_copias(float,int);

main(){
	printf("Tu saldo inicial es de: $ %.1f \n",saldo);
	printf("%cCu%cntas copias quieres%c:",168,160,63);
	scanf("%d",&numcopia);
	tarjeta_copias(saldo,numcopia);
	
}

float tarjeta_copias(float saldo, int numcopia){
		while(saldo<=300 && saldo>0){
			while(numcopia>=1){
				aux=numcopia*copia;
				saldo-=aux;
				printf("Se han descontado $ %.1f de tu tarjeta.\n",aux);
				printf("Tu saldo actual es de: $ %.1f \n",saldo);
				
				printf("\n%cDeseas m%cs copias%c:\n",168,160,63);
				printf("1= si , 0= no.\n");
				scanf("%d",&mas_copias);
				if(mas_copias==1){
					printf("\n%cCu%cntas copias quieres%c:",168,160,63);
					scanf("%d",&numcopia);	
				}
				else{
					printf("Opci%cn finalizada",162);
					return 0;
				}
			}
		}	
}