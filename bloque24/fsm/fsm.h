#ifndef FSM_H
#define FSM_H

enum Estado {ARRANQUE, NOMINAL, SEGURO};
enum Eventos {REVISION_OK, REVISION_FALLA, BATERIA_BAJA, REANUDAR};
enum Estado siguiente(enum Estado actual, enum Eventos evento);

#endif