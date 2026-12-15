# 🛢️ Nivelar Tanques

🟡 **Dificultad:** Intermedia · 🧠 **Técnica:** Recursión con trabajo a la ida y a la vuelta · ⏱️ **Tiempo:** O(N · M) · 💾 **Espacio:** O(N · M)

## 📝 Enunciado

Una granja tiene sus tanques de agua dispuestos en una cuadrícula de `N` filas y
`M` columnas. La matriz indica cuántos litros tiene cada tanque. Antes de una
temporada seca, el encargado quiere **nivelar** todos los tanques con el que
más agua tiene: a cada tanque debe agregarle la diferencia entre el nivel
máximo de la granja y su nivel actual.

Implementa **una sola función recursiva** que llene una matriz `agregar` con
los litros que hay que añadir a cada tanque. Todo el proceso (hallar el máximo
**y** llenar `agregar`) debe hacerse recorriendo la matriz **una sola vez**.

## 🧪 Ejemplos de ejecución

### Ejemplo 1

Para la siguiente granja de 3 × 3 tanques (`N = 3`, `M = 3`):

```text
4   9   2
7   1   9
3   5   6
```

Los números de la primera fila y de la primera columna identifican las
columnas y las filas; no forman parte de la matriz.

El programa debería imprimir:

```text
Nivel maximo: 9
Litros por agregar:
5 0 7
2 8 0
6 4 3
Litros totales: 35
```

### Ejemplo 2 (caso límite)

Para la siguiente granja de 2 × 2 tanques (`N = 2`, `M = 2`):

```text
3   3
3   3
```

El programa debería imprimir:

```text
Nivel maximo: 3
Litros por agregar:
0 0
0 0
Litros totales: 0
```

> Todos los tanques ya están nivelados.

## 🚧 Restricciones y suposiciones

- `N` y `M` se definen con `#define`, y la matriz de niveles está **definida en el código**; no se lee desde teclado.
- Solo se permite **una función recursiva**, sin bucles de ningún tipo en ella.
- La matriz debe recorrerse **una sola vez**: no se permite una primera pasada para el máximo y otra para llenar `agregar`.
- Se permite la matriz auxiliar `agregar`. No se permiten otros arreglos ni variables globales.
- Solo se permiten bucles en `main` para imprimir `agregar`.
- `1 ≤ N, M ≤ 20` y `0 ≤ litros ≤ 10 000`.

## 💡 Pista

Cuando una llamada **baja** hacia la siguiente celda, todavía no se conoce el
máximo de toda la matriz. Pero cuando **regresa**, el recorrido ya terminó.
¿Qué conviene hacer a la ida y qué a la vuelta? ¿Cómo comparten las llamadas el
máximo sin una variable global?

## 📊 ¿Por qué esa complejidad?

- **Tiempo O(N · M):** cada celda se visita una vez a la ida (para actualizar el máximo) y una vez a la vuelta (para llenar `agregar`). Son dos operaciones constantes por celda.
- **Espacio O(N · M):** igual que en el inventario de estantes, las `N · M` llamadas están apiladas a la vez. Aquí esa pila es justamente lo que permite volver a cada celda sin un segundo recorrido. La matriz `agregar` también es O(N · M), pero es la salida del problema.

⬅️ [Volver al nivel intermedio](..)
