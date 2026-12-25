#include <stdio.h>

int main()
{
    int i,j,num;
    char car[10];
    printf("Ingresa un caracter: ");
    scanf("%c", car);
    printf("Ingresa un numero: ");
    scanf("%d", &num);
    for ( i = 0; i < num; i++) {
        for ( j = 0; j <= i; j++) {
            printf("%c", car[0]);
        }
        printf("\n");
    }
    return 0;
}