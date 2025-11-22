#include <stdio.h>

int FATORES(int v[], int n, int *x) {
    int i = 2;
    int count = 0;

    while (n > 1) {
        while (n % i == 0) {
            v[count] = i;   //Para almacenar
            count++;
            n /= i;
        }
        i++;
    }

    *x = count; // numero de factores encontrados

    if (count > 10)
        return 1;
    else
        return 0;
}

int main() {
    int v[20];
    int cantidad, numero;

    printf("Ingrese un numero entero: ");
    scanf("%d", &numero);

    int r = FATORES(v, numero, &cantidad);

    printf("Cantidad de factores primos: %d\n", cantidad);

    printf("Factores: ");
    for (int i = 0; i < cantidad; i++)
        printf("%d ", v[i]);

    printf("\nRetorno: %d\n", r);

    return 0;
}
