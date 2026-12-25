# cubesat-cargas

Programas en C con los que aprendo firmware, usando como ejemplo
las cargas y la batería de un CubeSat.

## Programas

| Carpeta | Qué hace |
|---|---|
| bloque1 | Imprime un mensaje: primer programa en C |
| bloque5 | Compara el voltaje con un umbral y avisa si la batería está baja |
| bloque9 | Lee y enciende bits de un registro con máscaras |

## Cómo compilar

Necesitas gcc. Desde la carpeta del repo:

```powershell
gcc -Wall -Wextra bloque5/bateria.c -o bateria.exe
.\bateria.exe
```

## Autor

Orlando, estudiante de Ingeniería Mecatrónica