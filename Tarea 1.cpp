#include <stdio.h>
#include<stdlib.h>
#include<windows.h>
void setColor(int color) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, color);
}
void triangulo1(char, int);
void triangulo2(char, int);
void triangulo3(char, int);
void triangulo4(char, int);
int main()
{
	setColor(FOREGROUND_RED | FOREGROUND_INTENSITY);
    int num;
    char car;
    printf("Ingresa un caracter:");
    scanf("%c", &car);
    printf("Ingresa un numero: ");
    scanf("%d", &num);
    
    triangulo1(car, num);
    triangulo2(car, num);
    triangulo3(car, num);
    triangulo4(car,num);
    return 0;
}

void triangulo1(char car, int n)

{
	printf(" \n I \n");
    int r, c, k;
    for (r = n; r >= 1; r--) {
        for (k = 1; k <= n - r; k++)
            printf("   "); 

        for (c = 1; c <= r; c++)
            printf(" %c ", car);
        
        printf("\n");
    }
}

void triangulo2(char car, int n)
{
	printf(" \n II \n");
    int r, c;
    for (r = n; r >= 1; r--)
    {
        for (c = 1; c <= r; c++)
            printf(" %c ", car);
        printf("\n");
    }
}

void triangulo3(char car, int n)
{
    printf(" \n III \n");
	int i, j, k;
    for (i = 1; i <= n; i++)
    {
        for (k = 1; k <= n - i; k++)
            printf("   ");

        for (j = 1; j <= i; j++)
            printf(" %c ", car);
        
        printf("\n");
    }
}

void triangulo4(char car, int n)
{
	printf(" \n IV \n");
    int r, c;
    for (r = 1; r <= n; r++)
    {
        for (c = 1; c <= r; c++)
            printf(" %c ", car);
        printf("\n");
    }
}

