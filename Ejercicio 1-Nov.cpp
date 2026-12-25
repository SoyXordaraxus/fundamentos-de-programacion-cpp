#include <stdio.h>

int h1, h2, m1, m2, s1, s2, sh, sm, ss, ht, mt, st, d;

int procesosuma(int, int, int, int, int, int);

int main() {
    printf("Ingresa la primera hora\n");
    scanf("%d", &h1);
    printf("Ingresa los minutos\n");
    scanf("%d", &m1);
    printf("Ingresa los segundos\n");
    scanf("%d", &s1);
    printf("Ingresa la segunda hora\n");
    scanf("%d", &h2);
    printf("Ingresa los minutos\n");
    scanf("%d", &m2);
    printf("Ingresa los segundos\n");
    scanf("%d", &s2);

    procesosuma(h1, m1, s1, h2, m2, s2);

    printf("Los dias son %d\n", d);
    printf("Las horas son %d\n", ht);
    printf("Los minutos son %d\n", mt);
    printf("Los segundos son %d\n", st);

    return 0;
}

int procesosuma(int h1, int m1, int s1, int h2, int m2, int s2) {
	int i;
    sh = h1 + h2;
    sm = m1 + m2;
    ss = s1 + s2;

    for (i = 0; i < sm / 60; i++) {
        ht++;
        sm -= 60;
    }

    for (i = 0; i < ss / 60; i++) {
        mt++;
        ss -= 60;
    }

    for (i = 0; i < sh / 24; i++) {
        d++;
        sh -= 24;
    }
    
for (i = 0; i < sm / 60; i++) {
        ht++;
        sm -= 60;
    }

    for (i = 0; i < ss / 60; i++) {
        mt++;
        ss -= 60;
    }

    for (i = 0; i < sh / 24; i++) {
        d++;
        sh -= 24;
    }

    ht += sh;
    mt += sm;
    st += ss;
    return 0;
	}