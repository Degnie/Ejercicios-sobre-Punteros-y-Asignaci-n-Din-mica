#include <stdio.h>


void CALCULA(int *X, int *Y) {
    int suma = *X + *Y;
    int resta = *X - *Y;

    *X = suma;
    *Y = resta;
}

int main() {
    int x, y;

    printf("Ingrese X: ");
    scanf("%d", &x);

    printf("Ingrese Y: ");
    scanf("%d", &y);

    CALCULA(&x, &y);

    printf("Nueva X (suma): %d\n", x);
    printf("Nueva Y (resta): %d\n", y);

    return 0;
}
