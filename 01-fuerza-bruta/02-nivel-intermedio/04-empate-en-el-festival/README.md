# 🎸 Empate en el Festival

🟡 **Dificultad:** Intermedia · 🧠 **Técnica:** Fuerza bruta (todas las soluciones óptimas) · ⏱️ **Tiempo:** O(n · 2ⁿ) · 💾 **Espacio:** O(n)

## 📝 Enunciado

Un festival dispone de `T` minutos de escenario. Se postularon `n` bandas y, de cada 
una, se conoce la **duración** de su presentación y el **público** que atraería.

Los organizadores quieren atraer la mayor cantidad total de público sin superar el 
tiempo disponible. Como puede haber **varias programaciones igual de buenas**, desean 
verlas todas antes de decidir.

Implementa una función que muestre el público máximo y **todas las programaciones que 
lo alcanzan**. No importa el orden en que tocan las bandas, así que cada grupo cuenta 
una sola vez. Las bandas se numeran desde `1`.

## 🧪 Ejemplos de ejecución

Para estas bandas:

| Banda | Duración (min) | Público |
|---|---|---|
| 1 | 30 | 250 |
| 2 | 40 | 400 |
| 3 | 50 | 450 |
| 4 | 60 | 600 |

Con `90` minutos, el programa debería mostrar:

```text
Publico maximo: 850
Programacion 1: bandas 2 3
Programacion 2: bandas 1 4
```

Con `180` minutos, hay una sola programación óptima:

```text
Publico maximo: 1700
Programacion 1: bandas 1 2 3 4
```

Con `20` minutos:

```text
Ninguna banda puede presentarse
```

## 🚧 Restricciones

- Considera **1 ≤ n ≤ 15**.
- Las duraciones, el público y el tiempo disponible son enteros positivos.
- Las bandas se presentan completas y una después de otra, sin pausas.
- No almacenes todas las programaciones ni muestres alguna que no sea óptima.
- Muestra las programaciones por su número de combinación, de menor a mayor.
- La solución debe ser **iterativa**, sin recursión.
- La complejidad temporal debe ser **O(n · 2ⁿ)**. Recorrer las combinaciones una 
  cantidad **constante** de veces no cambia este orden.
- La complejidad espacial debe ser **O(n)**.

⬅️ [Volver al nivel intermedio](..)
