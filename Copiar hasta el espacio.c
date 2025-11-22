#include <stdio.h>
#include <stdlib.h>

int copiarHastaEspacio(char *src, char *dest, int n) {
    int i = 0;

    // Buscar espacio o fin
    while (i < n && src[i] != ' ' && src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';  // fin de la cadena
    return i;        // para devolver la cantidad de caracteres copiados
}

int main() {
    char src[100];
    char dest[100];

    printf("Ingrese una frase: ");
    fgets(src, 100, stdin);   // lee la oración completa (incluye espacios)

    // quitar salto de línea si existe
    int i = 0;
    while (src[i] != '\0') {
        if (src[i] == '\n') {
            src[i] = '\0';
            break;
        }
        i++;
    }

    int copiados = copiarHastaEspacio(src, dest, 100);

    printf("Primera palabra: %s\n", dest);
    printf("Caracteres copiados: %d\n", copiados);

    return 0;
}
