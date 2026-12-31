#include  <stdio.h>
#include <stdint.h>

#define UMBRAL_MV 6600
#define BIT_CAMARA (1 << 0)
#define BIT_RADIO (1 << 1)
#define BIT_GPS (1 << 2)

uint8_t controlar_cargas (uint16_t mv)
{
    if (mv < UMBRAL_MV)
    {
        return 1;
    }
    return 0;
}
int main(void){
    uint8_t cargas = 0x00;
    cargas |= BIT_CAMARA;
    cargas |= BIT_GPS;
    cargas |= BIT_RADIO;
    int i = controlar_cargas(300);
    for (controlar_cargas(6300); controlar_cargas(6300) <= 7200; controlar_cargas(6300) += i) {
        
        printf("mv= %u cargas= 0x%02X\n", controlar_cargas, cargas);
    } 
}