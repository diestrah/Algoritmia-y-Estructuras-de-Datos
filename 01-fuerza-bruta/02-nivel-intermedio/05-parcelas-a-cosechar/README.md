# 🌾 Parcelas a Cosechar

🟡 **Dificultad:** Intermedia · 🧠 **Técnica:** Fuerza bruta (subconjuntos de una matriz) · ⏱️ **Tiempo:** O(k · 2ᵏ), con k = f · c · 💾 **Espacio:** O(k)

## 📝 Enunciado

Un terreno está dividido en `f` filas y `c` columnas de parcelas. Una matriz indica 
cuánta **agua** necesita cada parcela para completar su cultivo y otra, cuántos 
**kilos** produciría. Solo se dispone de `A` metros cúbicos de agua.

Implementa una función que elija qué parcelas regar para **maximizar los kilos 
cosechados** sin superar el agua disponible. Las parcelas elegidas pueden estar en 
cualquier lugar del terreno.

El resultado debe mostrarse sobre la matriz de producción, con `0` en las parcelas 
que no fueron elegidas.

## 🧪 Ejemplos de ejecución

Para un terreno de 3 × 3:

```text
Agua (m3)      Produccion (kg)
4 3 5          20 18 30
2 6 3           8 33 10
5 4 2          24 26  9
```

Con `15` metros cúbicos de agua, el programa debería mostrar:

```text
Produccion maxima: 89
Agua utilizada: 15
   0   0  30
   0  33   0
   0  26   0
```

Con `1` metro cúbico de agua, no alcanza para ninguna parcela:

```text
Produccion maxima: 0
Agua utilizada: 0
   0   0   0
   0   0   0
   0   0   0
```

## 🚧 Restricciones

- Considera terrenos con **16 parcelas como máximo** (`f · c ≤ 16`).
- Los valores de agua y producción son enteros positivos.
- Cada parcela se riega por completo o no se riega.
- No copies las matrices en arreglos lineales: obtén la **fila y la columna** a 
  partir del número de cada parcela.
- No modifiques las matrices originales.
- Si hay empate, muestra cualquiera de las mejores elecciones.
- La solución debe ser **iterativa**, sin recursión.
- La complejidad temporal debe ser **O(k · 2ᵏ)**, donde `k = f · c`: cada parcela puede 
  elegirse o no, y evaluar cada elección requiere revisar las `k` parcelas.
- La complejidad espacial debe ser **O(k)**.

⬅️ [Volver al nivel intermedio](..)
