#include <stdio.h>

int main() {
    int i;
    float voltaje;
    int bajos = 0, correctos = 0, altos = 0;

    for (i = 1; i <= 10; i++) {
        printf("Ingrese la lectura de voltaje %d: ", i);
        scanf("%f", &voltaje);

        if (voltaje < 3.3) {
            bajos++;
        } else if (voltaje >= 3.3 && voltaje <= 5.0) {
            correctos++;
        } else {
            altos++;
        }
    }

    printf("\n--- Reporte de Rangos ---\n");
    printf("Lecturas bajas (< 3.3V): %d\n", bajos);
    printf("Lecturas correctas (3.3V - 5V): %d\n", correctos);
    printf("Lecturas altas (> 5V): %d\n", altos);
    return 0;
}