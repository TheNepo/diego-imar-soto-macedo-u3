#include <stdio.h>

int main() {
    float temp = 0.0;

    while (temp <= 80.0) {
        printf("Temperatura del sensor (C): ");
        scanf("%f", &temp);
    }

    printf("CRITICO: Alarma activada. Limite superado (%.1f C).\n", temp);
    return 0;
}