#include <stdio.h>
enum Estado {ARRANQUE, NOMINAL, SEGURO};
enum Eventos {REVISION_OK, REVISION_FALLA, BATERIA_BAJA, REANUDAR};

int main(void)
{
    enum Estado modo = ARRANQUE;
    enum Eventos Modo[5] = { REVISION_OK, REANUDAR, BATERIA_BAJA, REVISION_OK, REANUDAR };
    for (int i=0; i < 5; i++)
    {
        switch(modo)
        {
            case ARRANQUE:
            if (Modo[i] == REVISION_OK) {
                modo = NOMINAL;
            }
            if (Modo[i] == REVISION_FALLA) {
                modo = SEGURO;
            }
            break;
            case NOMINAL:
            if (Modo[i]== BATERIA_BAJA) {
                modo = SEGURO;
            }
            break;
            case SEGURO:
            if (Modo[i] == REANUDAR){
                modo = NOMINAL;
            }
            break;
        }
        printf("Paso: %d Estado %d\n",i , modo);
    }
    return 0;
}