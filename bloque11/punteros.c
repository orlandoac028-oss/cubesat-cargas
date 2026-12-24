#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint16_t bateria_mv = 7400;
    uint16_t *p = &bateria_mv;

    printf("p guarda %p\n", (void *)p);
    printf("&bateria_mv %p\n", (void *)&bateria_mv);
    printf("*p vale %u\n", *p);

    *p = 6500;
    printf("bateria_mv %u\n", bateria_mv);
    return 0;

}