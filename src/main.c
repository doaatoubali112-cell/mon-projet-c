#include <stdio.h>
#include "../include/operations.h"

int main() {
    int x = 10;
    int y = 5;
    printf("=== Calculatrice - conflit résolu ===\n\n");
    printf("Addition : %d\n", addition(x, y));
    printf("Soustraction : %d\n", soustraction(x, y));
    printf("Multiplication : %d\n", multiplication(x, y));

    if (y != 0) {
        printf("Division : %.2f\n", division(x, y));
    }
    printf("Puissance : %.3f\n", puissance(2, 3));
    printf("Puissance avec exposant negatif : %.3f\n", puissance(2, -3));
    return 0;
}
