#include  <stdio.h>
#include <stdint.h>

#define UMBRAL_MV 6600
#define BIT_CAMARA (1 << 0)
#define BIT_RADIO (1 << 1)
#define BIT_GPS (1 << 2)

uint8_t controlar_cargas (uint8_t cargas, uint16_t mv)
{
    if (mv < UMBRAL_MV)
    {
        cargas &= ~BIT_CAMARA;
        cargas &= ~BIT_GPS;
        return cargas;
    }
    return cargas;
}
int main(void){
    uint8_t cargas = 0x00;
    cargas |= BIT_CAMARA;
    cargas |= BIT_GPS;
    cargas |= BIT_RADIO;
    for (uint16_t mv= 7200; mv >= 6300; mv -= 300)
    {
        cargas = controlar_cargas(cargas, mv);
        printf("mv= %u cargas= 0x%02X\n", mv, cargas);
    } 
    printf ("FINAL: 0x%02X\n", cargas);
} 