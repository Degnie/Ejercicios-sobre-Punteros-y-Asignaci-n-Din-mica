#include <stdio.h>

int DIV(int n, int *min, int *max) {
    int i;
    int menor = 0, mayor = 0;

    // Buscar divisores entre 2 y un valor menos
    for (i = 2; i < n; i++) {
        if (n % i == 0) {
            if (menor == 0)
                menor = i;        // primer divisor encontrado
            mayor = i;            // último divisor encontrado
        }
    }

    // Si no se encontró ningún divisor sera primo
    if (menor == 0) {
        return 0;   // primo
    }

    // Si no es primo, devolver divisores
    *min = menor;
    *max = mayor;

    return 1;       // no primo
}

#include <stdio.h>

int main() {
    int n, minimo, maximo;
    int r;

    printf("Ingrese un numero: ");
    scanf("%d", &n);

    r = DIV(n, &minimo, &maximo);

    if (r == 0) {
        printf("%d es primo.\n", n);
    } else {
        printf("%d NO es primo.\n", n);
        printf("Menor divisor: %d\n", minimo);
        printf("Mayor divisor: %d\n", maximo);
    }

    return 0;
}
