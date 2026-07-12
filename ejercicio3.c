#include <stdio.h>

int main() {
    int opcion;
    do {
        printf("\n--- CONTROL DE LED ---\n");
        printf("1. Encender LED\n");
        printf("2. Apagar LED\n");
        printf("3. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        if (opcion == 1) {
            printf("Mensaje: LED Encendido.\n");
        } else if (opcion == 2) {
            printf("Mensaje: LED Apagado.\n");
        } else if (opcion != 3) {
            printf("Opcion no valida.\n");
        }
    } while (opcion != 3);
    return 0;
}