//problema 4
#include <stdio.h>
void triangulo (char, int);
int main (){
	int num; 
	char car; 
	
	printf("Ingresa un caracter: ");
	scanf("%c", &car);
	printf("Ingresa un numero: ");
	scanf("%d", &num);
	
	triangulo(car, num);
}
	
	void triangulo(char car, int n){
	
	  for(int i = 1; i<=(n/2); i++){
	  	for(int j = 0; j<i; j++){
                printf ("%c", car);
            }
            printf (" \n");
        }
        for(int i = (n/2)+1; i>0; i--){
            
            for(int j = 0; j<i; j++){
               printf ("%c", car);
            }
            printf (" \n");
	
}
}