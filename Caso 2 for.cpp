#include <stdio.h>

int main() 
{
    int cantidad_articulos;
    double costo_articulo, total_sin_impuestos, total_con_impuestos;

    // Ingresa la cantidad de artículos
    printf("Ingresa la cantidad de articulos: ");
    scanf("%d", &cantidad_articulos);

    // Inicializa el total sin impuestos
    total_sin_impuestos = 0.0;

    // Ingresa los costos de los artículos y calcula el total sin impuestos
    for (int i = 1; i <= cantidad_articulos; ++i) {
        printf("Costo de articulo %d: $ ", i);
        scanf("%lf", &costo_articulo);
        total_sin_impuestos += costo_articulo;
    }

    // Calcula el total con impuestos (supongamos un impuesto del 21%)
    total_con_impuestos = total_sin_impuestos * 1.21;

    // Muestra los resultados
    printf("Total sin impuestos: $ %.2lf\n", total_sin_impuestos);
    printf("Total a pagar con impuestos: $ %.2lf\n", total_con_impuestos);

    return 0;
}