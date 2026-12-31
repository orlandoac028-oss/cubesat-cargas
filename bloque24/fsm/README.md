# FSM (FINITE STATE MACHINE)
Es un programa que tiene una serie de instrucciones a seguir de acuerdo a ciertos eventos como pueden ser Recibir una señal OK, Recibir alguna falla y/o Tener baja bateria dependiendo de que eventos sucedan tiene distintos estados a los que puede responder a dichos eventos como lo son ARRANQUE, NOMINAL y SEGURO
```mermaid
stateDiagram-v2
    [*] --> ARRANQUE
    ARRANQUE --> NOMINAL : revisión OK
    ARRANQUE --> SEGURO : revisión falla
    NOMINAL --> SEGURO : batería menor a 6600 mV
    SEGURO --> NOMINAL : orden REANUDAR
```
## ARCHIVOS (FILES)

- fsm.c Define lo que hare la funcion y hacia que estado debe dirigirse dependiendo de cada uno de los eventos posibles que puedan suceder
- fsm.h declara la funcion y los posibles estados y eventos que pueden suceder 
- main2.c son las pruebas que corrobora que al suceder cada evento no ocurriran fallos y el programa dejara de correr, assert detiene el pograma cuando el resultado es incorrecto
## Como compilar
 ```
 gcc -Wall -Wextra main2.c fsm.c -o fsm.exe
 .\fsm.exe
 ```