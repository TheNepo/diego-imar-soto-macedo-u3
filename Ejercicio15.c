#include <stdio.h>

int main() {
    int color;

    printf("Ingrese el número de color (1=verde, 2=amarillo, 3=rojo): ");
    scanf("%d", &color);

    if (color == 1) {
        printf("Acción: avanzar\n");
    } else if (color == 2) {
        printf("Acción: precaución\n");
    } else if (color == 3) {
        printf("Acción: detenerse\n");
    } else {
        printf("Error de lectura\n");
    }

    return 0;
}