#include <stdio.h>

void ordenar3(int *a, int *b, int *c) {

    int temp;

    if (*a > *b) {
        temp = *a; *a = *b; *b = temp;
    }
    if (*a > *c) {
        temp = *a; *a = *c; *a = temp;
    }
    if (*b > *c) {
        temp = *b; *b = *c; *c = temp;
    }
}

int main() {

    int a, b, c;

    printf("Ingrese el primer numero: ");
    scanf("%d", &a);

    printf("Ingrese el segundo numero: ");
    scanf("%d", &b);

    printf("Ingrese el tercer numero: ");
    scanf("%d", &c);

    ordenar3(&a, &b, &c);

    printf("\nNumeros ordenados:\n");
    printf("A (menor) = %d\n", a);
    printf("B (medio) = %d\n", b);
    printf("C (mayor) = %d\n", c);

    return 0;
}
