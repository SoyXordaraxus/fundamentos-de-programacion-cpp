//Programa para dibujar con cualquier carcater
#include <stdio.h>

void dibujarFigura(char caracter) {
    printf("  %c%c%c       %c%c%c     %c%c%c    %c%c%c%c    %c     %c \n", caracter, caracter, caracter, caracter, caracter, caracter, caracter, caracter, caracter, caracter, caracter, caracter, caracter, caracter,caracter);
    printf("%c     %c   %c     %c    %c     %c  %c    %c%c    %c \n", caracter, caracter, caracter, caracter, caracter, caracter, caracter, caracter, caracter,caracter);
    printf("%c       %c       %c    %c     %c  %c    %c  %c  %c \n", caracter, caracter, caracter, caracter, caracter, caracter, caracter, caracter, caracter);
    printf("%c               %c    %c     %c%c%c%c    %c    %c%c \n", caracter, caracter, caracter, caracter, caracter, caracter, caracter, caracter, caracter,caracter);
    printf("  %c           %c      %c     %c       %c     %c  \n", caracter, caracter, caracter, caracter, caracter, caracter);
    printf("    %c       %c        %c     %c       %c     %c  \n", caracter, caracter, caracter, caracter, caracter, caracter);
    printf("      %c   %c          %c     %c       %c     %c  \n", caracter, caracter, caracter, caracter, caracter, caracter);
    printf("        %c           %c%c%c    %c       %c     %c  \n", caracter, caracter, caracter, caracter, caracter, caracter, caracter);
}

int main() {
    char caracter;

    printf("Ingrese el caracter para dibujar la figura: ");
    scanf("%c", &caracter);

    dibujarFigura(caracter);

    return 0;
}
