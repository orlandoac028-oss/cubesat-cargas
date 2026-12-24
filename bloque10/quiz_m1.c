#include <stdio.h>
#include <stdint.h>
#define RADIO (1<<2)

int radio_encendida(uint8_t cargas)
{
    if (cargas &= RADIO) {
        return 1;
    }
    return 0;
}
int main(void) {
    uint8_t cargas = 0x05;
    if (radio_encendida(cargas)){
        printf("RADIO ON\n");
    }
    else {
        printf("RADIO OFF\n");
        cargas |= RADIO;
        printf("RADIO ON\n");
    }
}