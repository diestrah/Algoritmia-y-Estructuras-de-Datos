# 🛗 Ascensor de Ida y Vuelta

🟢 **Dificultad:** Básica · 🧠 **Técnica:** Recursión (operar antes y después de la llamada) · ⏱️ **Tiempo:** O(n) · 💾 **Espacio:** O(n)

## 📝 Enunciado

Un edificio tiene un ascensor de servicio que hace siempre el mismo recorrido de
inspección: parte de un piso `n`, baja deteniéndose en cada piso hasta la planta
baja y, sin detenerse ahí más de una vez, vuelve a subir piso por piso hasta el
piso `n`.

Escribe un programa que lea el piso de partida `n` e imprima, en una sola línea,
todos los pisos en los que se detiene el ascensor. La planta baja se muestra
como `[PB]`.

El programa debe repetir el proceso hasta que el usuario ingrese `-1`. Si se
ingresa cualquier otro número negativo, debe mostrar `Piso invalido.` y volver a
pedir el dato.

## 🧪 Ejemplos de ejecución

```text
Ingrese el piso de partida (-1 para terminar): 4
4 3 2 1 [PB] 1 2 3 4 

Ingrese el piso de partida (-1 para terminar): 1
1 [PB] 1 

Ingrese el piso de partida (-1 para terminar): 0
[PB] 

Ingrese el piso de partida (-1 para terminar): -5
Piso invalido.

Ingrese el piso de partida (-1 para terminar): -1
```

> El caso `0` es un **caso límite**: el ascensor ya está en la planta baja, así
> que solo se detiene ahí. El caso `-5` muestra por qué hay que validar la
> entrada: con un piso negativo la recursión nunca llegaría al caso base.

## 🚧 Restricciones

- Todo el recorrido (bajada **y** subida) debe imprimirse con **una sola función recursiva** y **una sola llamada** desde `main`.
- La función recursiva no puede usar bucles (`for`, `while`, `do-while`). El único bucle permitido es el de `main`, que repite la lectura.
- No se permiten variables globales ni arreglos.
- `0 ≤ n ≤ 10 000`.

## 💡 Pista

Dentro de una llamada recursiva hay dos momentos: **antes** de llamar (cuando
todavía estás bajando) y **después** de que la llamada retorna (cuando ya estás
subiendo). ¿Qué pasa si imprimes el piso en ambos momentos?

## 📊 ¿Por qué esa complejidad?

- **Tiempo O(n):** desde el piso `n` se hacen `n + 1` llamadas (`n, n-1, …, 1, 0`) y cada una hace un trabajo constante.
- **Espacio O(n):** ninguna llamada termina hasta llegar a la planta baja, así que en ese momento hay `n + 1` llamadas apiladas a la vez, cada una guardando su propio `piso`. Esa memoria la ocupa la pila de llamadas, aunque el programa no declare ningún arreglo.

⬅️ [Volver al nivel básico](..)
