#include <stdio.h>

int main() {
    int altura;
    char caracter;

    printf("Ingresa un caracter: ");
    scanf(" %c", &caracter);

    printf("Ingresa la altura del triángulo: ");
    scanf("%d", &altura);
    for (int i = 0; i < altura; i++) {
        
        for (int j = 0; j < altura - i - 1; j++) {
            printf(" ");
        }
        for (int j = 0; j < 2 * i + 1; j++) {
            printf("%c", caracter);
        }

        printf("\n");
    }

    return 0;
}
