#include <stdio.h>

int main() {
    int carga;
    printf("Ingrese el porcentaje inicial de la bateria: ");
    scanf("%d", &carga);

    if (carga < 0 || carga > 100) {
        printf("Porcentaje invalido.\n");
        return 1;
    }

    while (carga <= 100) {
        printf("Cargando... %d%%\n", carga);
        carga += 5;
    }
    printf("Carga completa. Sistema listo.\n");
    return 0;
}