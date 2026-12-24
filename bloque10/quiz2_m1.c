#include <stdio.h>
#include <stdint.h>
#define BIT_GPS (1<<2)
int gps_encendido(uint8_t cargas) {
    if (cargas & BIT_GPS) {
        return 1;
    }
    return 0;
    
}
int main(void) {
    uint8_t cargas = 0x03;
    printf ("%d\n", gps_encendido(cargas));
    cargas |= BIT_GPS;
    printf ("%d\n", gps_encendido(cargas));
    cargas &= ~BIT_GPS;
    printf ("%d\n", gps_encendido(cargas));
    return 0;
}