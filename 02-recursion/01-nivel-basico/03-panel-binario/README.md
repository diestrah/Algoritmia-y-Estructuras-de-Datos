# 💡 Panel Binario

🟢 **Dificultad:** Básica · 🧠 **Técnica:** Recursión (imprimir al regresar para invertir el orden) · ⏱️ **Tiempo:** O(log n) · 💾 **Espacio:** O(log n)

## 📝 Enunciado

Un museo de ciencias tiene un panel de focos que muestra números en binario:
cada foco encendido es un `1` y cada foco apagado es un `0`. El panel recibe el
número en base 10 y debe mostrar sus focos de **izquierda a derecha**,
empezando por el bit más significativo.

Escribe un programa que lea un número `n` y lo imprima en base 2, sin ceros a la
izquierda.

## 🧪 Ejemplos de ejecución

```text
Ingrese un numero: 13
En el panel: 1101
```

```text
Ingrese un numero: 64
En el panel: 1000000
```

```text
Ingrese un numero: 1
En el panel: 1
```

```text
Ingrese un numero: 0
En el panel: 0
```

> El caso `0` es un **caso límite**: muchas soluciones no imprimen nada para él.
> El panel debe mostrar un foco apagado.

## 🚧 Restricciones

- La conversión debe hacerse con **una función recursiva** que reciba **un único parámetro**: el número.
- La función recursiva no puede usar bucles.
- No se permite guardar los bits en un arreglo ni en una cadena para luego invertirlos.
- No se permiten variables globales.
- `0 ≤ n ≤ 1 000 000 000`.

## 💡 Pista

Si divides sucesivamente entre 2, los restos salen del bit **menos**
significativo al **más** significativo, justo al revés de como se deben mostrar.
En el ejercicio del ascensor viste que lo que se imprime **después** de la
llamada sale en orden inverso. ¿Cómo aprovechas eso aquí?

## 📊 ¿Por qué esa complejidad?

- **Tiempo O(log n):** cada llamada divide `n` entre 2, así que el número de llamadas es igual a la cantidad de bits de `n`, que es `[log₂ n] + 1`.
- **Espacio O(log n):** el primer bit se imprime recién cuando se alcanza el caso base, así que todas esas llamadas están apiladas al mismo tiempo. Esa pila de llamadas es la que reemplaza al arreglo que no se puede usar.

⬅️ [Volver al nivel básico](..)
