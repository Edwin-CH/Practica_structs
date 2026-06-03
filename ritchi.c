#include <stdio.h>

#define BUFSIZE 100
char buf[BUFSIZE];    // Búfer para ungetch
int bufp = 0;         // Próxima posición libre en buf

int getch(void) {     // Obtiene un carácter (tal vez ya guardado)
    return (bufp > 0) ? buf[--bufp] : getchar();
}

void ungetch(int c) { // Devuelve el carácter a la entrada
    if (bufp >= BUFSIZE)
        printf("ungetch: demasiados caracteres\n");
    else
        buf[bufp++] = c;
}

