#include <stdio.h>
#include "examen_m2.h"
#define UMBRAL_MV 6600
#define UMBRAL_MV_SALIDA 7000
enum estado siguiente(enum estado actual, int voltaje_mv) {
    switch(actual) 
    {
        case NOMINAL:
        if ( voltaje_mv < UMBRAL_MV) {return SEGURO;}
        break;
        case SEGURO:
        if (voltaje_mv >= UMBRAL_MV_SALIDA) { return NOMINAL;}
        break;
    }
    return actual;
}