//Cantidad de dinero con billetes y monedas
#include <stdio.h>

int main() 

{
    double cantidad;
    printf("Ingrese la cantidad de dinero: ");
    scanf("%lf", &cantidad);
    
    int Pesos = (int)(cantidad * 100);
    
    int billetes1000, billetes500, billetes200, billetes100, billetes50, billetes20;
    int monedas10, monedas5, monedas2, monedas1;

    billetes1000 = Pesos / 100000;
    Pesos %= 100000;

    billetes500 = Pesos / 50000;
    Pesos %= 50000;

    billetes200 = Pesos / 20000;
    Pesos %= 20000;

    billetes100 = Pesos / 10000;
    Pesos %= 10000;

    billetes50 = Pesos / 5000;
    Pesos %= 5000;

    billetes20 = Pesos / 2000;
    Pesos %= 2000;

    monedas10 = Pesos / 1000;
    Pesos %= 1000;

    monedas5 = Pesos / 500;
    Pesos %= 500;

    monedas2 = Pesos / 200;
    Pesos %= 200;

    monedas1 = Pesos/100;
    Pesos %= 100;

    printf("Billetes de $1000 Pesos: %d\n", billetes1000);
    printf("Billetes de $500 Pesos: %d\n", billetes500);
    printf("Billetes de $200 Pesos: %d\n", billetes200);
    printf("Billetes de $100 Pesos: %d\n", billetes100);
    printf("Billetes de $50 Pesos: %d\n", billetes50);
    printf("Billetes de $20 Pesos: %d\n", billetes20);
    printf("Monedas de 10 Pesos: %d\n", monedas10);
    printf("Monedas de 5 Pesos: %d\n", monedas5);
    printf("Monedas de 2 Pesos: %d\n", monedas2);
    printf("Monedas de 1 Pesos: %d\n", monedas1);

    return 0;
}