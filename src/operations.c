#include <stdio.h>
#include "../include/operations.h"
int addition(int a, int b) {
    return a + b;
}

int soustraction(int a, int b) {
    return a - b;
}

int multiplication(int a, int b) {
    return a * b;
}

float division(int a, int b) {
    if (b == 0) {
            printf("erreur: division impossible !\n");
        return 0;
    }
     return (float)a / b;
}
double puissance(int base, int exposant) {
    double resultat = 1.0;
    int n = exposant;

    if (n < 0) {
        n = -n;
    }

    for (int i = 0; i < n; i++) {
        resultat *= base;
    }

    if (exposant < 0) {
        return 1.0 / resultat;
    }

    return resultat;
}
