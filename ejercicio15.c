#include <stdio.h>

int main() {
    int pin_ingresado;
    int intentos = 1;
    int secreto = 9931;
    int acceso = 0; // 0 = Falso, 1 = Verdadero

    while (intentos <= 3 && acceso == 0) {
        printf("Intento (%d/3) - Ingrese el PIN de acceso: ", intentos);
        scanf("%d", &pin_ingresado);

        if (pin_ingresado == secreto) {
            acceso = 1;
        } else {
            printf("PIN incorrecto.\n");
            intentos++;
        }
    }

    if (acceso == 1) {
        printf("Acceso permitido.\n");
    } else {
        printf("CRITICO: Multiples intentos fallidos. Sistema bloqueado.\n");
    }
    return 0;
}