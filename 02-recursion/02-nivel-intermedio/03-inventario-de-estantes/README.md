# 🗄️ Inventario de Estantes

🟡 **Dificultad:** Intermedia · 🧠 **Técnica:** Recursión sobre matrices (dos índices y cambio de fila) · ⏱️ **Tiempo:** O(N · M) · 💾 **Espacio:** O(N · M)

## 📝 Enunciado

Una librería organiza su depósito en un mueble de `N` niveles y `M` casilleros
por nivel. Cada casillero guarda cierta cantidad de libros. Para el inventario
mensual se necesita:

1. imprimir el contenido del mueble, **un nivel por línea**, y
2. mostrar el **total de libros** del depósito.

Implementa **una sola función recursiva** que imprima la matriz y retorne el
total.

## 🧪 Ejemplos de ejecución

### Ejemplo 1

Para el siguiente mueble de 3 niveles y 4 casilleros (`N = 3`, `M = 4`):

```text
5   0  12   3
7   7   1   0
2   9   4   6
```

Los números de la primera fila y de la primera columna identifican los
casilleros y los niveles; no forman parte de la matriz.

El programa debería imprimir:

```text
Contenido del mueble:
5 0 12 3
7 7 1 0
2 9 4 6
Total de libros: 56
```

### Ejemplo 2 (caso límite)

Para un mueble de un solo casillero (`N = 1`, `M = 1`):

```text
    0
0   8
```

El programa debería imprimir:

```text
Contenido del mueble:
8
Total de libros: 8
```

> Con una sola celda, el salto de línea del final de la fila y el fin de la
> matriz ocurren a la vez.

## 🚧 Restricciones y suposiciones

- `N` y `M` se definen con `#define`, y la matriz está **definida en el código**; no se lee desde teclado.
- La impresión y la suma se hacen con **una sola función recursiva** que recibe la matriz, la fila y la columna actuales, y retorna el total.
- La función recursiva no puede usar bucles.
- No se permiten variables globales.
- `1 ≤ N, M ≤ 20` y `0 ≤ libros por casillero ≤ 500`.

## 💡 Pista

Piensa en dos situaciones distintas dentro de la misma función: estás en medio
de una fila (avanzas de columna) o te saliste por la derecha de la fila (bajas
a la siguiente y vuelves a la columna 0). ¿Y cuándo terminas?

## 📊 ¿Por qué esa complejidad?

- **Tiempo O(N · M):** cada casillero se visita exactamente una vez. Además hay `N` llamadas extra para el cambio de fila, que no cambian el orden.
- **Espacio O(N · M):** cada llamada hace una sola llamada recursiva y ninguna termina hasta recorrer toda la matriz. Por eso hay unas `N · M` llamadas apiladas a la vez. Es un error común pensar que este recorrido usa O(1) de espacio, como su versión iterativa.

⬅️ [Volver al nivel intermedio](..)
