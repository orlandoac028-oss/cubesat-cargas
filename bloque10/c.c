#include <stdio.h>
#include <stdint.h>

#define BIT_CAMARA (1<<0)
#define BIT_RADIO (1<<1)
#define BIT_GPS (1<<2)

int main(void) {
    uint8_t cargas = 0x05;
    int a = 0;
    while (a < 3) {
        cargas ^= BIT_GPS;
        a++;
        printf("0x%02X\n", cargas);
    }
}