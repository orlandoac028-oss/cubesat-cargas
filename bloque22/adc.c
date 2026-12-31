#include <stdio.h>
#include <stdint.h>

#define VREF_MV 3300
#define ADC_MAX 4095
uint16_t voltaje_a_cuentas(int mv){
    if (mv < 0) {
        return 0;
    }
    if (mv > VREF_MV) {
        return ADC_MAX;
    }
    return mv * ADC_MAX /VREF_MV;
}
int cuentas_a_voltajes(uint16_t cuentas){
    return cuentas * VREF_MV / ADC_MAX;
}
int main(void){
    int pruebas[] = {-200, 1000, 5000};
    for( int i = 0; i < 3; i++) {
        uint16_t c = voltaje_a_cuentas(pruebas[i]);
        printf("%d mV -> %d cuentas -> %d mV\n", pruebas[i], c, cuentas_a_voltajes(c));
    }
    return 0;
}