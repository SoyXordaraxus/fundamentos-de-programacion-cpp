
#include <stdio.h>

main(){
	float Cubano(float);
	float Colombiano(float);
	float Chileno(float);
	float mxn,pcubano,pcolombiano,pchileno;
	printf("Ingresa la cantidad que desea convertir de pesos Mexicanos: ");
	scanf("%f",&mxn);
	pcubano=Cubano(mxn);
	pcolombiano=Colombiano(mxn);
	pchileno=Chileno(mxn);
	printf("En peso Cubano es: %.3f\n",pcubano);
	printf("En peso Colombiano es: %.3f\n",pcolombiano);
	printf("En peso Chileno es: %.3f",pchileno);
}
float Cubano(float mxn){
	float pcub;
	pcub= mxn*1.38;
	return pcub;
}
float Colombiano(float mxn){
	float pcol;
	pcol= mxn*229.32;
	return pcol;
}
float Chileno(float mxn){
	float pchi;
	pchi= mxn*50.16;
	return pchi;
}