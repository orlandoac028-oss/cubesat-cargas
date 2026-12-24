#include <stdio.h>
#include <stdint.h>

#define BIT_CAMARA (1<<0)
#define BIT_RADIO (1<<1)
#define BIT_GPS (1<<2)

int main(void)
{
    uint8_t cargas = 0x07;
    printf("INICIO: 0x%02X\n", cargas);

    cargas &= ~BIT_GPS;

    printf("APAGO GPS: 0x%02X\n", cargas);
    
    cargas &= ~BIT_GPS;

    printf("APAGO GPS OTRA VEZ: 0x%02X\n", cargas);

    cargas ^= BIT_RADIO;

    printf("Toggle radio: 0x%02X\n", cargas);

    cargas ^= BIT_RADIO;

    printf("Toggle radio: 0x%02X\n", cargas);
    return 0;

}