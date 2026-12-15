# 🎟️ Recarga Exacta

🟡 **Dificultad:** Intermedia · 🧠 **Técnica:** Fuerza bruta (evaluar cada subconjunto) · ⏱️ **Tiempo:** O(n · 2ⁿ) · 💾 **Espacio:** O(n)

## 📝 Enunciado

Una máquina recarga tarjetas de transporte con cupones de distintos valores. No da 
vuelto ni guarda saldo, así que los cupones entregados deben sumar **exactamente** 
el monto de la recarga.

Dados los valores de `n` cupones y un monto `M`, implementa una función que muestre 
**todos los grupos de cupones** cuya suma sea igual a `M` y la cantidad de grupos 
encontrados. Cada cupón puede usarse como máximo una vez.

## 🧪 Ejemplos de ejecución

Para los cupones `5, 10, 15, 20, 25` y un monto de `30`, el programa debería mostrar:

```text
Monto: 30
5 10 15
10 20
5 25
Grupos encontrados: 3
```

Para los mismos cupones y un monto de `75`, se necesitan todos:

```text
Monto: 75
5 10 15 20 25
Grupos encontrados: 1
```

Para los mismos cupones y un monto de `4`:

```text
Monto: 4
No es posible realizar la recarga
```

## 🚧 Restricciones

- Considera **1 ≤ n ≤ 15**.
- Los valores de los cupones y el monto son enteros **positivos**.
- Dos cupones del mismo valor se consideran distintos.
- Recorre las combinaciones por su número, desde `0` hasta `2ⁿ - 1`, como en el 
  ejercicio anterior.
- Muestra cada grupo al encontrarlo, sin almacenar todos los grupos.
- La solución debe ser **iterativa**, sin recursión.
- La complejidad temporal debe ser **O(n · 2ⁿ)**: hay `2ⁿ` grupos posibles y sumar 
  cada uno requiere revisar los `n` cupones.
- La complejidad espacial debe ser **O(n)**.

⬅️ [Volver al nivel intermedio](..)
