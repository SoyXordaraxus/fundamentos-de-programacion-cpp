#include <stdio.h>

int main()
{
    int num;
    char car[10];
    printf("Ingresa un caracter: ");
    scanf("%c", car);
    printf("Ingresa un numero: ");
    scanf("%d", &num);

    for (int i = 0; i < num; i++) {
        for (int j = 0; j < num; j++) {
            if (i == 0 || i == num - 1 || j == 0 || j == num - 1) {
                printf(" %c", car[0]);
            } else {
                printf("  ");
            }
        }
        printf(" \n");
    }
    return 0;
}
