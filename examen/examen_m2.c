#include <stdio.h>
#include <assert.h>
#define UMBRAL_MV 6600
#define UMBRAL_MV_SALIDA 7000

enum estado {NOMINAL, SEGURO};
enum estado siguiente(enum estado actual, int voltaje_mv) {
    switch(actual) {
        case NOMINAL:
        if (voltaje_mv < UMBRAL_MV) { return SEGURO;} break;
        case SEGURO:
        if (voltaje_mv >= UMBRAL_MV_SALIDA ){return NOMINAL; } break;
    }
    return actual;
}
int main(void){
    enum estado actual = NOMINAL;
    int Eventos[5] = {7200, 6590, 6800, 7000, 6550};
    
    for (int i = 0; i < 5; i++){
        siguiente(NOMINAL,Eventos[i]);
        actual = siguiente(actual, Eventos[i]);
        if (actual == NOMINAL){
            printf("%d mV: NOMINAL\n", Eventos[i]);
        }
        else {
            printf("%d mV: SEGURO\n", Eventos[i]);
        }
    }
    assert(siguiente(NOMINAL,6599)==SEGURO);
    assert(siguiente(SEGURO,7000)==NOMINAL);
    assert(siguiente(SEGURO,6999)==SEGURO);
    return 0;
    
}
