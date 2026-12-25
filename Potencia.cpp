#include <stdio.h>

// Función para calcular la potencia
double calcularPotencia(double base, int exponente) {
    double resultado = 1.0;

    // Manejo de exponentes positivos
    for (int i = 0; i < exponente; i++) {
        resultado *= base;
    }

    // Manejo de exponentes negativos
    for (int i = 0; i > exponente; i--) {
        resultado /= base;
    }

    return resultado;
}

int main() {
    // Declaración de variables
    double base;
    int exponente;

    // Entrada de datos
    printf("Ingrese la base: ");
    scanf("%lf", &base);

    printf("Ingrese el exponente: ");
    scanf("%d", &exponente);

    // Cálculo y salida de datos
    double resultado = calcularPotencia(base, exponente);
    printf("La potencia de %.2lf elevado a la %d es: %.2lf\n", base, exponente, resultado);

    return 0;
}
