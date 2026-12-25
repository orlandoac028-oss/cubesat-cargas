# cubesat-cargas

Programas en C con los que aprendo firmware, usando como ejemplo
las cargas y la batería de un CubeSat.

## Programas

| Carpeta | Qué hace |
|---|---|
| bloque1 | Imprime un mensaje: primer programa en C |
| bloque2 | Asigna valores a variables |
| bloque3 | Uso de hexadecimal |
| bloque4 | Uso de sizeof y modificar variables |
| bloque5 | Compara el voltaje con un umbral y avisa si la batería está baja |
| bloque6 | Uso de ciclos for y while |
| bloque7 | Uso de funciones |
| bloque8 | Uso de funciones y uso de #define |
| bloque9 | Lee y enciende bits de un registro con máscaras |
| bloque10| Prende, apaga y usa toggle para bit |
| bloque11| Uso de punteros |
| bloque12| Guarda direcciones y usa volatile para hardware |
| bloque13| Uso de lo aprendido para escribir codigo basado en datasheet y reference manual |

## Cómo compilar

Necesitas gcc. Desde la carpeta del repo:

```powershell
gcc -Wall -Wextra bloque5/bateria.c -o bateria.exe
.\bateria.exe
```

## Autor

Orlando, estudiante de Ingeniería Mecatrónica