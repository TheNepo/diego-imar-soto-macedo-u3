#include <stdio.h>

int main() {
    int opcion;
    float v, i, r, p;

    do {
        printf("\n--- CALCULADORA ELECTRICA ---\n");
        printf("1. Calcular Voltaje (I * R)\n");
        printf("2. Calcular Potencia (V * I)\n");
        printf("3. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                printf("Ingrese corriente (A): "); scanf("%f", &i);
                printf("Ingrese resistencia (ohms): "); scanf("%f", &r);
                printf("Voltaje Resultante: %.2f V\n", i * r);
                break;
            case 2:
                printf("Ingrese voltaje (V): "); scanf("%f", &v);
                printf("Ingrese corriente (A): "); scanf("%f", &i);
                printf("Potencia Resultante: %.2f W\n", v * i);
                break;
            case 3:
                printf("Saliendo del menu...\n");
                break;
            default:
                printf("Opcion incorrecta.\n");
        }
    } while (opcion != 3);
    return 0;
}