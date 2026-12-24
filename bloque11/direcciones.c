#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t cargas = 0x05;
    uint16_t bateria_mv = 7400;

    printf("cargas vale %02X\n", cargas);
    printf("cargas vive en %p\n", (uint8_t *)&cargas);
    printf("cargas vive en %p\n", (uint8_t *)&cargas);
    printf("bateria_mv vive en %p\n", (void *)&bateria_mv);
}