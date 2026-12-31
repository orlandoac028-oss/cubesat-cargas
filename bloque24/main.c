#include <stdio.h>
#include "bateria.h"

int main(void) {
    printf("7000 mV -> %d\n", bateria_baja(7000));
    printf("6500 mV -> %d\n", bateria_baja(6500));
    return 0;
}
