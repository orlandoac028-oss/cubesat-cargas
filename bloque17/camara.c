#include <stdio.h>
enum estado_camara {APAGADO, ENCENDIDA};
int main(void) {
    enum estado_camara estado = APAGADO;

    switch (estado) {
        case APAGADO:
        printf("Camara APAGADA\n");
        case ENCENDIDA:
        printf("Camara ENCENDIDA\n");
        break;
    }
    printf("Numero Guardado %d\n", estado);
    return 0;
}