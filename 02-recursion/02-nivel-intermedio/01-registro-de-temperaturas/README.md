# 🌡️ Registro de Temperaturas

🟡 **Dificultad:** Intermedia · 🧠 **Técnica:** Recursión sobre arreglos (índice como parámetro) · ⏱️ **Tiempo:** O(n) · 💾 **Espacio:** O(n)

## 📝 Enunciado

Una estación meteorológica de altura registra una temperatura por día, en
grados enteros, en un arreglo. Al cerrar el periodo se necesita un reporte con:

1. la **suma** de todas las temperaturas registradas, y
2. la **temperatura máxima** del periodo.

Implementa **una sola función recursiva** que calcule ambos valores en un
único recorrido del arreglo: debe **retornar** la suma y dejar la máxima en un
parámetro **por referencia**.

## 🧪 Ejemplos de ejecución

### Ejemplo 1

Para el siguiente arreglo de 7 temperaturas:

```text
18  21  -3  25  25  19  20
```

Los números de la primera fila son las posiciones; no forman parte del arreglo.

El programa debería imprimir:

```text
Suma de temperaturas: 125
Temperatura maxima: 25
```

### Ejemplo 2 (caso límite)

Para el siguiente arreglo de 3 temperaturas:

```text
-5  -2  -9
```

El programa debería imprimir:

```text
Suma de temperaturas: -16
Temperatura maxima: -2
```

> Si la máxima se inicializa en `0`, el programa responderá `0`, una
> temperatura que nunca se registró.

### Ejemplo 3 (caso límite)

Para un arreglo con una sola temperatura:

```text
-7
```

El programa debería imprimir:

```text
Suma de temperaturas: -7
Temperatura maxima: -7
```

## 🚧 Restricciones y suposiciones

- El arreglo está **definido en el código**; no se lee desde teclado. Su tamaño puede obtenerse con `sizeof`.
- La suma y la máxima se calculan con **una sola función recursiva**, sin bucles.
- La función retorna la suma (`int`) y actualiza la máxima mediante un parámetro por referencia.
- La máxima debe obtenerse **sin usar un valor inicial arbitrario** (como `0` o `-9999`).
- No se permiten variables globales.
- `1 ≤ n ≤ 1 000` y `-60 ≤ temperatura ≤ 60`.

## 💡 Pista

Además del arreglo, ¿qué necesita saber cada llamada para saber en qué
posición está y cuándo detenerse? Para la máxima, piensa qué valor ya
registrado puede servir de punto de partida antes de comparar con los demás.

## 📊 ¿Por qué esa complejidad?

- **Tiempo O(n):** cada llamada procesa una posición (suma y compara) y avanza el índice en 1, así que hay `n` llamadas con trabajo constante.
- **Espacio O(n):** la suma de cada llamada depende del resultado de la siguiente, por lo que las `n` llamadas permanecen en la pila hasta llegar a la última posición. El arreglo en sí no cuenta como espacio extra porque es la entrada.

⬅️ [Volver al nivel intermedio](..)
