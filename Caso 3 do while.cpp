#include <stdio.h>

int main() 
{
    int cantidad_articulos;
    double costo_articulo, total_sin_impuestos = 0, total_con_impuestos;

    // Ingresar la cantidad de artículos
    printf("Ingresa la cantidad de articulos: ");
    scanf("%d", &cantidad_articulos);

    // Bucle para ingresar el costo de cada artículo
    int i = 1;
    do {
        printf("Costo de articulo %d: $ ", i);
        scanf("%lf", &costo_articulo);
        total_sin_impuestos += costo_articulo;
        i++;
    } while (i <= cantidad_articulos);

    // Calcular el total con impuestos (por ejemplo, 15% de impuestos)
    total_con_impuestos = total_sin_impuestos * 1.15;

    // Mostrar resultados
    printf("Total sin impuestos: $ %.2lf\n", total_sin_impuestos);
    printf("Total a pagar con impuestos: $ %.2lf\n", total_con_impuestos);

    return 0;
}