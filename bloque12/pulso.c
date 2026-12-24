#include <stdint.h>

void pulso_sin(uint32_t *r)
{
    *r = 1;
    *r = 0;
}
void pulso_con(volatile uint32_t *r)
{
    *r = 1;
    *r = 0;
}