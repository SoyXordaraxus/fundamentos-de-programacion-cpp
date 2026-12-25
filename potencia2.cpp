#include <stdio.h>
#include <stdlib.h>

float potencia(float base, int expo);

int main() {
    float base;
    int expo;

    printf("Ingresa la base: ");
    scanf("%f", &base);

    printf("Ingresa el exponente: ");
    scanf("%d", &expo);

    float res = potencia(base, expo);
    printf("%.0f^%d = %.0f\n", base, expo, res);

    return 0;
}

float potencia(float base, int expo) {
    float res = 1.0;
    int i;

    if (expo < 0) {
        base = 1 / base;
        expo = -expo;
    }

    for (i = 0; i < expo; i++) {
        res *= base;
    }

    return res;
}
