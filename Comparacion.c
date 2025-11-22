#include <stdio.h>
#include <limits.h>  // Para INT_MAX y INT_MIN en vez de +-2147483647

// Función solicitada
int analizarNumeros(int a, int b, int *suma, int *producto) {

    // Comprobación de overflow en la suma
    long long s = (long long)a + (long long)b;
    if (s > INT_MAX || s < INT_MIN) {
        return -1;  // desbordamiento
    }

    // Comprobacion de overflow en el producto
    long long p = (long long)a * (long long)b;
    if (p > INT_MAX || p < INT_MIN) {
        return -1;  // desbordamiento
    }

    // Si no hay overflow, guardar valores
    *suma = (int)s;
    *producto = (int)p;

    // Comparacion
    if (a == b)
        return 1;
    else
        return 0;
}

int main() {
    int x, y;
    int suma, producto;

    printf("Ingrese el primer numero: ");
    scanf("%d", &x);

    printf("Ingrese el segundo numero: ");
    scanf("%d", &y);

    int resultado = analizarNumeros(x, y, &suma, &producto);

    if (resultado == -1) {
        printf("\nError: Se produjo desbordamiento en la suma o producto.\n");
    } 
    else {
        if (resultado == 1)
            printf("\nLos numeros son iguales(0).\n");
        else
            printf("\nLos numeros son diferentes(1).\n");

        printf("Suma = %d\n", suma);
        printf("Producto = %d\n", producto);
    }

    return 0;
}
