#include <stdio.h>
enum estado_camara {APAGADA, ENCENDIDA};
enum evento_camra { ENCENDER, APAGAR};

int main(void)
{
    enum estado_camara estado = APAGADA;
    enum evento_camra evento[3]= {APAGAR, ENCENDER, APAGAR};

    for(int i = 0; i < 3; i++) {
        switch(estado) 
        {
            case APAGADA:
            if (evento[i] == ENCENDER) {
                estado = ENCENDIDA;
            }
            break;
            case ENCENDIDA:
            if (evento[i] == APAGAR) {
                estado = APAGADA;
            }
            break;
        }
        printf("Paso %d: estado %d\n", i, estado);
    }
    return 0;
}