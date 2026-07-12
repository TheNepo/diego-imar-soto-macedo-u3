#include <stdio.h>

int main() {
    int i = 1; // Variable de control inicial

    while (i <= 10) { // Evalúa primero: ¿5 es mayor que 0? Sí.
        printf("%d segundos\n", i);
        i++; // Restamos 1 al contador para que en la próxima vuelta valga 4
    }

    return 0;
}