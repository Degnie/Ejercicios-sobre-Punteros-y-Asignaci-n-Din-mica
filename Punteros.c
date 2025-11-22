#include <stdio.h>

int main() {

    /* declaracion de variables */
    int a, b, c, d;
    float e, f, g, h;
    char v[10];
    int x;

    /* Puntero que apunta a "a" */
    int *p = &a;

    printf("Direcciones de las variables:\n");
    printf("a: %p\n", (void*)&a);
    printf("b: %p\n", (void*)&b);
    printf("c: %p\n", (void*)&c);
    printf("d: %p\n", (void*)&d);
    printf("e: %p\n", (void*)&e);
    printf("f: %p\n", (void*)&f);
    printf("g: %p\n", (void*)&g);
    printf("h: %p\n", (void*)&h);
    printf("v: %p\n", (void*)v);
    printf("x: %p\n\n", (void*)&x);

    printf("Recorriendo con el puntero:\n");

    /* recorremos 20 posiciones de memoria para mostrar cambios */
    for (int i = 0; i < 20; i++) {

        printf("p = %p --> contenido = %d\n", (void*)p, *p);

        /* verificamos coincidencias de direcciones */
        if ((void*)p == (void*)&a) printf("Coincide con la direccion de a\n");
        if ((void*)p == (void*)&b) printf("Coincide con la direccion de b\n");
        if ((void*)p == (void*)&c) printf("Coincide con la direccion de c\n");
        if ((void*)p == (void*)&d) printf("Coincide con la direccion de d\n");
        if ((void*)p == (void*)&x) printf("Coincide con la direccion de x\n");

        // como v es un vector, comparamos con cada posición
        for (int k = 0; k < 10; k++) {
            if ((void*)p == (void*)&v[k]) {
                printf("Coincide con la direccion de v[%d]\n", k);
            }
        }

        /* incrementamos el puntero */
        p++;
    }

    return 0;
}
