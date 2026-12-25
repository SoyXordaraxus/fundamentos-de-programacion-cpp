#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void iniA(int, int[]);
void imprime(int, int[]);
void iniM(int, int[]);

main()
{
    int res,datos[100],n,dat[4]={5,10,15,20};
    printf(" Menu \n");
    printf("1. Inicialización aleatoria\n");
    printf("2. Inicialización manual\n3. Impresión\n");
    printf("Selecciona una opción:");
    scanf("%d",&res);
    switch(res)
    {
        case 1:
        //int datos[100],n;
        printf("Cuantos datos quieres inicializar:");
        scanf("%d",&n);
        iniA(n,datos);
        printf("Contenido del arreglo:\n");
        imprime(n, datos);
        break;
        
        case 2:
        //int datos[100],n;
        printf("Cuantos datos quieres inicializar:");
        scanf("%d",&n);
        iniM(n,datos);
        break;
        
        case 3:
        int i;
        printf("Contenido del arreglo\n");
        printf("Subíndice Valor\n");
        for(i=0;i<=3;i++)
        printf("%d          %d\n",i,dat[i]);
        break;
        
        default:
        printf("Opción invalida ");
        
        
        
    }
}
void iniA(int t, int d[100])
{
    int i;
    srand(time(NULL));
    for(i=0;i<t;i++)
    d[i]=1+rand()%100;
    
}
void imprime(int t, int d[100])
{
    int i;
    printf("Subíndice  Valor\n");
    for(i=0;i<t;i++)
    printf("    %d       %d\n",i,d[i]);
}
void iniM(int t, int d[100])
{
    int i;
    printf("Ingresa los valores del arreglo\n");
    for(i=0;i<t;i++)
    {
        printf("Ingresa datos [%d]:",i);
        scanf("%d",&d[i]);
    }
    printf("Contenido del arreglo\n");
    printf("Subíndice  Valor\n");
    for(i=0;i<t;i++)
    printf("    %d       %d\n",i,d[i]);
    
}