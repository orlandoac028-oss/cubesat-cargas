#include "fsm.h"

enum Estado siguiente(enum Estado actual, enum Eventos evento)
{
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