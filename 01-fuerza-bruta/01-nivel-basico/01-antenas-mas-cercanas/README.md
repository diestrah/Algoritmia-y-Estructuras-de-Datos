# 📡 Antenas Más Cercanas

🟢 **Dificultad:** Básica · 🧠 **Técnica:** Fuerza bruta (enumerar todos los pares) · ⏱️ **Tiempo:** O(n²) · 💾 **Espacio:** O(1)

## 📝 Enunciado

Dos antenas instaladas demasiado cerca pueden interferir entre sí. Dadas las 
coordenadas enteras `(x, y)` de `n` antenas, implementa una función que 
encuentre **las dos antenas que están a menor distancia** y muestre sus números 
junto con la distancia que las separa.

La distancia entre dos antenas `(x1, y1)` y `(x2, y2)` es 
`√((x1 - x2)² + (y1 - y2)²)`.

Las antenas se numeran desde `1`, en el orden en que se reciben.

## 🧪 Ejemplos de ejecución

Para las antenas `(1,8)`, `(6,2)`, `(9,9)`, `(4,5)`, `(7,4)` y `(2,1)`, el 
programa debería mostrar:

```text
Antenas mas cercanas: 2 y 5
Distancia: 2.24
```

Si dos antenas comparten la misma ubicación, como en `(3,3)`, `(8,1)` y `(3,3)`:

```text
Antenas mas cercanas: 1 y 3
Distancia: 0.00
```

## 🚧 Restricciones

- Considera **2 ≤ n ≤ 100**.
- Cada par debe evaluarse **una sola vez**: la distancia entre la antena 1 y la 2 
  es la misma que entre la 2 y la 1.
- Ninguna antena debe compararse consigo misma.
- Si varios pares empatan con la menor distancia, muestra el primero que encuentres.
- Muestra la distancia con **dos decimales**.
- La solución debe ser **iterativa**, sin recursión ni arreglos auxiliares.
- La complejidad temporal debe ser **O(n²)**, porque existen `n(n - 1) / 2` pares 
  y comparar cada uno cuesta O(1).
- La complejidad espacial debe ser **O(1)**.

⬅️ [Volver al nivel básico](..)
