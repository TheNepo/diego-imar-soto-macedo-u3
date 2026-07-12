#include <stdio.h>

int main() {
    float temperatura, suma = 0.0;
    int cuenta = 0;

    printf("Ingrese una temperatura (negativo para terminar): ");
    scanf("%f", &temperatura);

    while (temperatura >= 0.0) {
        suma += temperatura;
        cuenta++;
        printf("Ingrese otra temperatura (negativo para terminar): ");
        scanf("%f", &temperatura);
    }

    if (cuenta > 0) {
        printf("El promedio de las %d temperaturas validas es: %.2f C\n", cuenta, suma / cuenta);
    } else {
        printf("No se registraron temperaturas validas.\n");
    }
    return 0;
}