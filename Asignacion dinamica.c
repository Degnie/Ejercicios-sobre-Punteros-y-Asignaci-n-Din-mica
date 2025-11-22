#include <stdio.h>
#include <stdlib.h>

int main() {
    int N;
    int *v;
    int i;
    int mayor, menor;
    float promedio, suma = 0;

    printf("Ingrese la cantidad de numeros N: ");
    scanf("%d", &N);

    // asignacion dinamica
    v = (int *) malloc(N * sizeof(int));
    if (v == NULL) {
        printf("Error al asignar memoria.\n");
        return 1;
    }

    // para leer los N numeros
    printf("Ingrese los %d numeros:\n", N);
    for (i = 0; i < N; i++) {
        scanf("%d", &v[i]);
    }

    // Inicializar
    mayor = menor = v[0];


    for (i = 0; i < N; i++) {
        if (v[i] > mayor)
            mayor = v[i];
        if (v[i] < menor)
            menor = v[i];
        suma += v[i];
    }

    promedio = suma / N;

    // Resultados
    printf("\nMayor valor: %d\n", mayor);
    printf("Menor valor: %d\n", menor);
    printf("Promedio: %.2f\n", promedio);

    // Liberar memoria
    free(v);

    return 0;
}
