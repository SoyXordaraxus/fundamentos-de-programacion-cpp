#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>

void iniAleatoria(int, int[]);
void iniManual(int, int[]);
void imprime(int, int[]);
int suma(int, int[]);
int busqueda(int, int[], int);
int maximo(int, int[]);
int minimo(int, int[]);
void insertarElemento(int[], int*, int, int);
int main()
{

    int datos[100], n = -1, opc, num;
    int r;
    while (1)
    {
        printf("\nMENU\n");
        printf("1. Inicializacion Manual\n");
        printf("2. Inicializacion Aleatoria\n");
        printf("3. Impresion\n");
        printf("4. Suma\n");
        printf("5. Busqueda\n");
        printf("6. Maximo\n");
        printf("7. Minimo\n");
        printf("8. Insertar al inicio\n");
        printf("9. Insertar al final\n");
        printf("10. Salir\n");
        printf("Selecciona una opcion: ");
        scanf("%d", &opc);
        switch (opc)
        {
        case 1:
            printf("Cuantos datos quieres inicializar: ");
            scanf("%d", &n);
            iniManual(n, datos);
            break;
        case 2:
            printf("Cuantos datos quieres inicializar\n");
            scanf("%d", &n);
            iniAleatoria(n, datos);
            break;
        case 3:
            if (n == -1)
                printf("Arreglo vacio\n");
            else
                imprime(n, datos);
            break;
        case 4:
            if (n == -1)
                printf("Arreglo Vacio\n");
            else
            {
                r = suma(n, datos);
                printf("La suma de los elementos del arreglo es: %d\n", r);
            }
            break;
        case 5:
            if (n == -1)
                printf("Arreglo Vacio\n");
            else
            {
                printf("Ingrese el numero a buscar: ");
                scanf("%d", &num);
                r = busqueda(n, datos, num);
                if (r != -1)
                    printf("El numero %d se encuentra en la posicion %d\n", num, r);
                else
                    printf("El numero %d no se encuentra en el arreglo\n", num);
            }
            break;
        case 6:
            if (n == -1)
                printf("Arreglo Vacio\n");
            else
            {
                r = maximo(n, datos);
                printf("El maximo elemento del arreglo es: %d\n", r);
            }
            break;
        case 7:
            if (n == -1)
                printf("Arreglo Vacio\n");
            else
            {
                r = minimo(n, datos);
                printf("El minimo elemento del arreglo es: %d\n", r);
            }
            break;
       case 8:
            if (n == -1)
                printf("Arreglo vacio.\n");
            else
            {
                printf("Ingresa el nuevo dato:\n");
                scanf("%d", &num);
                insertarElemento(datos, &n, num, 0); 
            }
            break;

case 9:
            if (n == -1)
                printf("Arreglo vacio.\n");
            else
            {
                printf("Ingresa el nuevo dato:\n");
                scanf("%d", &num);
                insertarElemento(datos, &n, num, n); 
            }
            break;

        
        case 10:
            return 0;
        default:
            printf("Opcion invalida. Intente de nuevo.\n");
            break;
        }
    }
}


void iniAleatoria(int n, int d[100])
{
    int i;
    srand(time(NULL));
    for (i = 0; i < n; i++)
        d[i] = 1 + rand() % 100;
}

void iniManual(int n, int d[100])
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("datos[%d]: ", i);
        scanf("%d", &d[i]);
    }
}

void imprime(int n, int d[100])
{
    int i;
    printf("Contenido del arreglo\n");
    printf("Subindice valor\n");
    for (i = 0; i < n; i++)
        printf("%d %d\n", i, d[i]);
}

int suma(int n, int d[100])
{
    int res = 0, i;
    for (i = 0; i < n; i++)
        res = res + d[i];
    return res;
}

int busqueda(int n, int d[100], int num)
{
    int i;
    for (i = 0; i < n; i++)
    {
        if (d[i] == num)
            return i;
    }
    return -1; 
}

int maximo(int n, int d[100])
{
    int max = d[0], i;
    for (i = 1; i < n; i++)
    {
        if (d[i] > max)
            max = d[i];
    }
    return max;
}

int minimo(int n, int d[100])
{
    int min = d[0], i;
    for (i = 1; i < n; i++)
    {
        if (d[i] < min)
            min = d[i];
    }
    return min;
}
void insertarElemento(int d[], int* n, int num, int posicion)
{
    for (int i = *n; i > posicion; i--)
    {
        d[i] = d[i - 1];
    }
    d[posicion] = num;
    (*n)++;
}