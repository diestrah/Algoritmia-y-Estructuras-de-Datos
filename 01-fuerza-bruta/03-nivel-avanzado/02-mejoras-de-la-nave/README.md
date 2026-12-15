# 🚀 Mejoras de la Nave

🔴 **Dificultad:** Avanzada · 🧠 **Técnica:** Fuerza bruta (subconjuntos con dependencias) · ⏱️ **Tiempo:** O(n · 2ⁿ) · 💾 **Espacio:** O(n)

## 📝 Enunciado

Una nave dispone de `E` unidades de energía para instalar mejoras. Cada uno de los 
`n` módulos tiene un **consumo** de energía y un **rendimiento**, y algunos solo 
funcionan si también se instalan otros módulos, llamados **requisitos**.

Implementa una función que elija los módulos que **maximizan el rendimiento total** 
sin superar la energía disponible. Un módulo solo puede elegirse si **todos sus 
requisitos** también fueron elegidos.

Los módulos se numeran desde `1` y el orden de instalación no importa.

## 🧪 Ejemplos de ejecución

Para estos módulos:

| Módulo | Consumo | Rendimiento | Requisitos |
|---|---|---|---|
| 1 | 30 | 10 | - |
| 2 | 20 | 25 | 1 |
| 3 | 15 | 12 | - |
| 4 | 25 | 40 | 1, 3 |
| 5 | 20 | 30 | 3 |
| 6 | 10 | 8 | - |

Con `70` unidades de energía, el programa debería mostrar:

```text
Modulos elegidos: 1 3 4
Consumo total: 70
Rendimiento total: 62
```

Los módulos `2 4 5` rendirían 95 con un consumo de 65, pero **no pueden elegirse**: 
faltan los módulos 1 y 3.

Con `25` unidades, el módulo 4 alcanzaría por sí solo, pero no sus requisitos:

```text
Modulos elegidos: 3 6
Consumo total: 25
Rendimiento total: 20
```

Con `5` unidades:

```text
No es posible instalar ningun modulo
```

## 🚧 Restricciones

- Considera **1 ≤ n ≤ 15** y un máximo de **3 requisitos** por módulo.
- El consumo, el rendimiento y la energía disponible son enteros positivos.
- Los requisitos también consumen energía y aportan su rendimiento.
- Un requisito puede tener **sus propios requisitos** y aparecer después del módulo 
  que lo necesita.
- Genera la combinación completa **antes** de verificar los requisitos.
- Si hay empate, muestra cualquiera de las mejores combinaciones.
- La solución debe ser **iterativa**, sin recursión.
- La complejidad temporal debe ser **O(n · 2ⁿ)**: en cada combinación se revisan `n` 
  módulos y, como máximo, 3 requisitos por módulo, que es una cantidad constante.
- La complejidad espacial debe ser **O(n)**, sin contar los datos de entrada.

⬅️ [Volver al nivel avanzado](..)
