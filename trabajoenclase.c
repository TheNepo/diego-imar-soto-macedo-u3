#include <stdio.h>
int main() {
    int opcion;
    float V, I, R;

    printf("Menú de Cálculos Eléctricos:\n");
    printf("1. Calcular Voltaje (V = I * R)\n");
    printf("2. Calcular Corriente (I = V / R)\n");
    printf("3. Calcular Resistencia (R = V / I)\n");
    printf("Elija una opción (1-3): ");
    scanf("%d", &opcion);

    switch(opcion) {
        case 1:
            printf("Ingrese I (A): "); scanf("%f", &I);
            printf("Ingrese R (ohms): "); scanf("%f", &R);
            printf("Voltaje = %.2f V\n", I * R);
            break;
        case 2:
            printf("Ingrese V (V): "); scanf("%f", &V);
            printf("Ingrese R (ohms): "); scanf("%f", &R);
            if (R != 0) printf("Corriente = %.4f A\n", V / R);
            else printf("Error: Resistencia en 0\n");
            break;
        case 3:
            printf("Ingrese V (V): "); scanf("%f", &V);
            printf("Ingrese I (A): "); scanf("%f", &I);
            if (I != 0) printf("Resistencia = %.2f ohms\n", V / I);
            else printf("Error: Corriente en 0\n");
            break;
 
        default:
            printf("Opción no válida.\n");
    }
    return 0;
}