#include "bateria.h"
#define UMBRAL_MV 6600
int bateria_baja(int mv){
    return mv < UMBRAL_MV;
}