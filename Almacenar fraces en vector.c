#include <stdio.h>
#include <conio.h>

int copiarHastaEspacio(char *src, char *dest, int n) {
    int i = 0;

    while (i < n && src[i] != ' ' && src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';
    return i;
}

int main() {
    char frase[100];     // 100 palabras + \n 
    int len = 0;
    char c;

    printf("Ingrese una frase (ENTER para finalizar):\n");

    // Leer con getch()
    while (len < 99) {
        c = getch();

        if (c == '\r')   // con el ENTER
            break;

        frase[len] = c;
        len++;
        putchar(c);     
    }

    frase[len] = '\0';

    printf("\n\nPalabras separadas:\n");

    int pos = 0;

    while (pos < len) {
        char palabra[100];
        int copiados = copiarHastaEspacio(&frase[pos], palabra, 30);

        printf("%s\n", palabra);

        pos += copiados;

        // por si se pone por error espacios consecutivos
        while (frase[pos] == ' ')
            pos++;
    }

    return 0;
}
