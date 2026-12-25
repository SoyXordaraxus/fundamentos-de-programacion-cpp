
//perimetro de rectangulo
#include<stdio.h>
#include<math.h>
main(){
	int a,b;
	float p;
	float triangulorectangulo(int,int);
	printf("Ingresa el valor de la altura :");
	scanf("%d",&a);
	printf("Ingresa el valor de la base :");
	scanf("%d",&b);
	p=triangulorectangulo(a,b);
	printf("El perimetro es: %.3f",p);
}
float triangulorectangulo(int a,int b){
	float per,sum;
	sum=a+b;
	per= sum +sqrt((a*a)+(b*b));
	return per;
}