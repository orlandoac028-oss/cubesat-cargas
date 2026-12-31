#include <stdio.h>
#include <assert.h>
enum Estado {ARRANQUE, NOMINAL, SEGURO};
enum Eventos {REVISION_OK, REVISION_FALLA, BATERIA_BAJA, REANUDAR};

enum Estado siguiente(enum Estado actual, enum Eventos evento){
    switch(actual){
        case ARRANQUE:
        if (evento == REVISION_OK){ return NOMINAL;}
        if (evento == REVISION_FALLA){return SEGURO;}
        break;
        case NOMINAL:
        if (evento == BATERIA_BAJA) { return SEGURO;}
        break;
        case SEGURO:
        if (evento == REANUDAR) {return NOMINAL;}
        break;
    }
    return actual;
}
int main(void) {
    assert(siguiente(ARRANQUE,REVISION_OK)== NOMINAL);
    assert(siguiente(ARRANQUE,REVISION_FALLA)== SEGURO);
    assert(siguiente(NOMINAL,BATERIA_BAJA)== SEGURO);
    assert(siguiente(SEGURO,REANUDAR)== NOMINAL);
    assert(siguiente(NOMINAL,REANUDAR)== NOMINAL);
    printf("Las 5 pruebas pasaron\n");
    return 0;
}