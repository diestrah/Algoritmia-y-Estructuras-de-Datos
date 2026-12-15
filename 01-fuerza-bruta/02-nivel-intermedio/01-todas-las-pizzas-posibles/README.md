# 🍕 Todas las Pizzas Posibles

🟡 **Dificultad:** Intermedia · 🧠 **Técnica:** Fuerza bruta (subconjuntos con cambio de base) · ⏱️ **Tiempo:** O(n · 2ⁿ) · 💾 **Espacio:** O(n)

## 📝 Enunciado

Una pizzería ofrece `n` ingredientes adicionales. Cada uno puede **incluirse o no** 
en la pizza, y el dueño quiere un catálogo con **todas las combinaciones posibles**, 
incluida la pizza sin ingredientes adicionales.

Implementa una función que genere y muestre todas las combinaciones. Cada una debe 
obtenerse a partir de su número, desde `0` hasta `2ⁿ - 1`: al expresarlo en **base 
2**, cada dígito indica si un ingrediente se incluye (`1`) o no (`0`).

El dígito menos significativo corresponde al **primer ingrediente**. Por ejemplo, 
con tres ingredientes:

| Número | Ingrediente 3 | Ingrediente 2 | Ingrediente 1 |
|---|---|---|---|
| 1 | 0 | 0 | 1 |
| 6 | 1 | 1 | 0 |

## 🧪 Ejemplos de ejecución

Para los ingredientes `Tocino`, `Aceitunas` y `Queso`, el programa debería mostrar:

```text
0: sin adicionales
1: Tocino
2: Aceitunas
3: Tocino Aceitunas
4: Queso
5: Tocino Queso
6: Aceitunas Queso
7: Tocino Aceitunas Queso
Total de combinaciones: 8
```

Con un solo ingrediente, `Tocino`:

```text
0: sin adicionales
1: Tocino
Total de combinaciones: 2
```

## 🚧 Restricciones

- Considera **1 ≤ n ≤ 10**.
- La función debe servir para **cualquier valor de `n`** permitido. No utilices un 
  ciclo anidado por cada ingrediente.
- Obtén los dígitos mediante divisiones sucesivas entre `2`, sin operadores de bits.
- Representa cada combinación con un arreglo de ceros y unos.
- Muestra las combinaciones en orden, desde `0` hasta `2ⁿ - 1`.
- La solución debe ser **iterativa**, sin recursión.
- La complejidad temporal debe ser **O(n · 2ⁿ)**: cada ingrediente duplica la cantidad 
  de combinaciones, por lo que hay `2ⁿ`, y construir cada una requiere `n` pasos.
- La complejidad espacial debe ser **O(n)**, porque solo se conserva una combinación 
  a la vez.

⬅️ [Volver al nivel intermedio](..)
