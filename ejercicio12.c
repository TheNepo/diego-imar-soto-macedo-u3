#include <stdio.h>

int main() {
    int i, numero;
    int pares = 0, impares = 0;

    for (i = 1; i <= 15; i++) {
        printf("Ingrese el numero entero %d/15: ", i);
        scanf("%d", &numero);

        if (numero % 2 == 0) {
            pares++;
        } else {
            impares++;
        }
    }

    printf("\nResultado del analisis:\n");
    printf("Cantidad de numeros pares: %d\n", pares);
    printf("Cantidad de numeros impares: %d\n", impares);
    return 0;
}