#include <stdio.h>

int main() {
    int num;
    char car[10];
    printf("Ingresa un caracter: ");
    scanf(" %c", car);
    printf("Ingresa la altura del rombo: ");
    scanf("%d", &num);

    for (int i = 0; i < (num + 1) / 2; i++) {
        for (int j = 0; j < num - i - 1; j++) {
            printf(" ");
        }
        for (int j = 0; j <= i * 2; j++) {
            printf("%c", car[0]);
        }
        printf("\n");
    }

    for (int i = (num - 1) / 2; i > 0; i--) {
        for (int j = 0; j < num - i; j++) {
            printf(" ");
        }
        for (int j = 0; j < i * 2 - 1; j++) {
            printf("%c", car[0]);
        }
        printf("\n");
    }

    return 0;
}
