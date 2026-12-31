#include <stdio.h>

enum estado { ARRANQUE, NOMINAL, SEGURO};
int main(void){
    enum estado modo = SEGURO;
    switch(modo) {
        case ARRANQUE:
        printf("Modo: ARRANQUE\n");
        break;
        case NOMINAL:
        printf("Modo: NOMINAL\n");
        break;
        case SEGURO:
        printf("Modo: SEGURO\n");
        break;
    }
    return 0;
}