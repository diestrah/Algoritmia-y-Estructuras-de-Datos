# 🔢 Dígito de Control

🟢 **Dificultad:** Básica · 🧠 **Técnica:** Recursión (retornar un valor y reducir con `n / 10`) · ⏱️ **Tiempo:** O(d) · 💾 **Espacio:** O(d)

> `d` es la cantidad de dígitos de `n`.

## 📝 Enunciado

Una distribuidora identifica cada producto con un código numérico. Para detectar
errores de digitación, el sistema calcula un **valor de control**: la suma de
todos los dígitos del código.

Escribe un programa que lea un código `n` y muestre su valor de control. El
cálculo debe hacerlo una función recursiva que **retorne** la suma, sin
imprimir nada dentro de ella.

## 🧪 Ejemplos de ejecución

```text
Ingrese el codigo del producto: 40725
Valor de control: 18
```

```text
Ingrese el codigo del producto: 9
Valor de control: 9
```

```text
Ingrese el codigo del producto: 0
Valor de control: 0
```

> El caso `0` es un **caso límite**: el código tiene un solo dígito y ese dígito
> es cero. Verifica que el caso base lo resuelva sin un `if` especial en `main`.

## 🚧 Restricciones

- La suma debe calcularse con **una función recursiva** que retorne un `int`.
- La función recursiva no puede usar bucles ni imprimir.
- No se permite convertir el número a cadena ni usar arreglos.
- No se permiten variables globales.
- `0 ≤ n ≤ 2 000 000 000`.

## 💡 Pista

`n % 10` te da el último dígito y `n / 10` te deja el número sin ese dígito.
¿Cuál es el número más pequeño cuya suma de dígitos conoces sin calcular nada?

## 📊 ¿Por qué esa complejidad?

- **Tiempo O(d):** cada llamada quita un dígito, así que hay tantas llamadas como dígitos tiene `n`, es decir, aproximadamente `log₁₀ n`.
- **Espacio O(d):** la suma solo se puede completar cuando se llega al caso base, así que las `d` llamadas quedan apiladas esperando el resultado de la siguiente.

⬅️ [Volver al nivel básico](..)
