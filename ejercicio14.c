#include <stdio.h>

int main() {
    int i;
    float kwh, total_consumo = 0.0, promedio_diario;

    for (i = 1; i <= 7; i++) {
        printf("Ingrese el consumo del dia %d (kWh): ", i);
        scanf("%f", &kwh);
        total_consumo += kwh;
    }

    promedio_diario = total_consumo / 7.0;
    printf("\n--- Reporte Semanal de Consumo ---\n");
    printf("Consumo acumulado total: %.2f kWh\n", total_consumo);
    printf("Promedio de consumo diario: %.2f kWh/dia\n", promedio_diario);
    return 0;
}