#include <stdio.h>

int main() {
    int n, i, suma = 0;
    printf("Ingrese un numero entero positivo N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        suma = suma + i;
    }
    printf("La suma total desde 1 hasta %d es: %d\n", n, suma);
    return 0;
}