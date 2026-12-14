# 🧩 Código en el Mosaico

🟢 **Dificultad:** Básica · 🧠 **Técnica:** Fuerza bruta (probar cada celda y dirección) · ⏱️ **Tiempo:** O(f · c) · 💾 **Espacio:** O(1)

## 📝 Enunciado

En la pared de un museo hay un mosaico de `f = 8` filas y `c = 7` columnas, con un 
dígito en cada pieza. En él se esconde un **código de 4 dígitos**, que puede leerse 
en línea recta en cualquiera de estas direcciones: **derecha, abajo, izquierda o 
arriba**.

Implementa una función que encuentre el código y muestre la celda donde está su 
**primer dígito** y la **dirección** en que se lee. Las filas y columnas se cuentan 
desde `0`.

## 🧪 Ejemplos de ejecución

Todos los ejemplos utilizan este mosaico:

```text
4 7 1 9 3 5 2
2 3 8 5 7 1 6
6 9 3 7 2 4 8
1 1 5 4 8 6 9
8 2 9 3 5 0 7
5 0 6 1 3 9 4
3 7 4 8 2 1 5
9 6 2 0 4 7 3
```

Para el código `7 3 9 1`:

```text
Codigo encontrado en la celda (0, 1), direccion: abajo
```

Para el código `5 1 2 8`, que comienza en el borde derecho:

```text
Codigo encontrado en la celda (6, 6), direccion: izquierda
```

Para el código `4 8 1 1`:

```text
El codigo no se encuentra en el mosaico
```

En el último caso, el `4` y el `8` terminan la fila 2 y los dos `1` inician la fila 3. 
El código **no puede continuar en la fila siguiente**.

## 🚧 Restricciones

- El mosaico es de **8 × 7** y el código tiene exactamente **4 dígitos**, entre `0` y `9`.
- No se permiten lecturas en diagonal, con saltos ni con cambios de dirección.
- No accedas a celdas fuera del mosaico.
- Recorre las celdas fila por fila y, en cada una, prueba las direcciones en este 
  orden: derecha, abajo, izquierda, arriba. Muestra solo la primera coincidencia.
- No modifiques el mosaico.
- Se permiten arreglos de tamaño fijo para representar las cuatro direcciones.
- La solución debe ser **iterativa**, sin recursión.
- La complejidad temporal debe ser **O(f · c)**: en cada celda se prueban 4 direcciones 
  y se comparan como máximo 4 dígitos en cada una, es decir, una cantidad constante 
  de operaciones por celda.
- La complejidad espacial debe ser **O(1)**.

⬅️ [Volver al nivel básico](..)
