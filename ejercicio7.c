#include <stdio.h>

int main() {
    int intento_clave;
    int clave_maestra = 2556;

    printf("Ingrese su contrasena numerica: ");
    scanf("%d", &intento_clave);

    while (intento_clave != clave_maestra) {
        printf("Contrasena incorrecta. Reintente: ");
        scanf("%d", &intento_clave);
    }

    printf("Acceso permitido.\n");
    return 0;
}