#include <stdio.h>

int main() 
{
    int cantidadArticulos;
    double costoArticulo, totalSinImpuestos, totalConImpuestos;

    // Solicitar la cantidad de artículos
    printf("Ingresa la cantidad de articulos: ");
    scanf("%d", &cantidadArticulos);

    // Inicializar el total sin impuestos
    totalSinImpuestos = 0.0;

    // Ingresar costos de los artículos y calcular el total sin impuestos
    int i = 1;
    while (i <= cantidadArticulos) {
        printf("Costo de articulo %d: $ ", i);
        scanf("%lf", &costoArticulo);
        totalSinImpuestos += costoArticulo;
        i++;
    }

    // Calcular el total con impuestos (supongamos un impuesto del 15%)
    totalConImpuestos = totalSinImpuestos * 1.15;

    // Mostrar resultados
    printf("Total sin impuestos: $ %.2lf\n", totalSinImpuestos);
    printf("Total a pagar con impuestos: $ %.2lf\n", totalConImpuestos);

    return 0;
}