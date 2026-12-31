#include <stdio.h>
#include <assert.h>

enum Estado {APAGADA, ENCENDIDA};
enum Evento {BOTON, BATERIA_BAJA};

enum Estado siguiente(enum Estado actual, enum Evento evento)
{
    switch(actual){
        case APAGADA:
        if (evento == BOTON) {return ENCENDIDA;}
        break;
        case ENCENDIDA:
        if (evento == BOTON || evento == BATERIA_BAJA) { return APAGADA;}
        break;
    }
    return actual;
}
int main(void) {
    assert(siguiente(APAGADA, BOTON)== ENCENDIDA);
    assert(siguiente(ENCENDIDA, BATERIA_BAJA)== APAGADA);
    assert(siguiente(APAGADA, BATERIA_BAJA)== APAGADA);
    printf("3 pruebas pasaron\n");
    return 0;
}