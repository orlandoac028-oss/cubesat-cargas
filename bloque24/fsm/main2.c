#include <stdio.h>
#include <assert.h>
#include "fsm.h"

int main(void) {
    assert(siguiente(ARRANQUE,REVISION_OK)== NOMINAL);
    assert(siguiente(ARRANQUE,REVISION_FALLA)== SEGURO);
    assert(siguiente(NOMINAL,BATERIA_BAJA)== SEGURO);
    assert(siguiente(SEGURO,REANUDAR)== NOMINAL);
    assert(siguiente(NOMINAL,REANUDAR)== NOMINAL);
    printf("Las 5 pruebas pasaron\n");
    return 0;
}