# 🚁 Equipaje del Dron

🟡 **Dificultad:** Intermedia · 🧠 **Técnica:** Fuerza bruta (mejor subconjunto válido) · ⏱️ **Tiempo:** O(n · 2ⁿ) · 💾 **Espacio:** O(n)

## 📝 Enunciado

Un dron llevará suministros a un refugio de montaña en **un solo vuelo**. Cada uno 
de los `n` paquetes disponibles tiene un **peso** y un **valor** según su utilidad, 
y el dron soporta un peso máximo `P`.

Implementa una función que elija los paquetes que **maximizan el valor total** sin 
superar el peso máximo. Debes mostrar los paquetes elegidos, el peso utilizado y el 
valor obtenido.

Los paquetes se numeran desde `1` y no pueden dividirse.

## 🧪 Ejemplos de ejecución

Para estos paquetes:

| Paquete | Peso (kg) | Valor |
|---|---|---|
| 1 | 6 | 30 |
| 2 | 5 | 24 |
| 3 | 5 | 23 |
| 4 | 3 | 9 |
| 5 | 1 | 2 |

Con un peso máximo de `10`, el programa debería mostrar:

```text
Paquetes elegidos: 2 3
Peso total: 10
Valor total: 47
```

Observa que el paquete 1 es el más valioso, pero **no forma parte de la solución**. 
Por eso no basta con elegir siempre el paquete que parece mejor.

Con un peso máximo de `20`, entran todos:

```text
Paquetes elegidos: 1 2 3 4 5
Peso total: 20
Valor total: 88
```

Con un peso máximo de `0`:

```text
Ningun paquete puede ser transportado
```

## 🚧 Restricciones

- Considera **1 ≤ n ≤ 15**.
- Los pesos y valores son enteros positivos, y el peso máximo es mayor o igual a `0`.
- Evalúa **todas las combinaciones**. No ordenes los paquetes ni los elijas por su 
  valor o peso individual.
- Primero verifica que la combinación sea **válida** y solo entonces comprueba si es 
  **mejor** que la guardada.
- Si hay empate, muestra cualquiera de las mejores combinaciones.
- La solución debe ser **iterativa**, sin recursión.
- La complejidad temporal debe ser **O(n · 2ⁿ)**: hay `2ⁿ` combinaciones y calcular el 
  peso y el valor de cada una requiere revisar los `n` paquetes.
- La complejidad espacial debe ser **O(n)**.

⬅️ [Volver al nivel intermedio](..)
