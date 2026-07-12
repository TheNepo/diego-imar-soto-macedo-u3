#include <stdio.h>

int main() {
    int i;
    float voltaje, suma = 0.0, promedio;

    for (i = 1; i <= 5; i++) {
        printf("Ingrese el voltaje %d: ", i);
        scanf("%f", &voltaje);
        suma = suma + voltaje;
    }
    promedio = suma / 5.0;
    printf("El voltaje promedio es: %.2f V\n", promedio);
    return 0;
}