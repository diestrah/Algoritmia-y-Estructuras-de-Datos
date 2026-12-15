# 🧊 Expediciones Polares

🔴 **Dificultad:** Avanzada · 🧠 **Técnica:** Fuerza bruta (asignación con dependencias) · ⏱️ **Tiempo:** O((n + m) · (m + 1)ⁿ) · 💾 **Espacio:** O(n + m)

## 📝 Enunciado

Una base científica enviará `m` expediciones en distintas direcciones. Cada una tiene 
un trineo con una **capacidad máxima** de carga. En el almacén hay `n` equipos, cada 
uno con un **peso** y una **utilidad**.

Algunos equipos necesitan de otros para funcionar. Como las expediciones no se 
encuentran durante el viaje, un equipo solo puede llevarse si **todos sus requisitos 
van en la misma expedición**.

Cada equipo puede asignarse a una expedición o quedarse en el almacén. Implementa una 
función que realice el reparto que **maximiza la utilidad total**, respetando las 
capacidades y los requisitos. Los equipos y las expediciones se numeran desde `1`.

## 🧪 Ejemplos de ejecución

Para estos equipos:

| Equipo | Peso (kg) | Utilidad | Requisitos |
|---|---|---|---|
| 1 | 4 | 10 | - |
| 2 | 3 | 35 | 1 |
| 3 | 5 | 50 | - |
| 4 | 2 | 18 | 3 |
| 5 | 6 | 45 | - |
| 6 | 3 | 22 | 4 |

Con dos expediciones de `10` y `8` kilos de capacidad, el programa debería mostrar:

```text
Expedicion 1 (10/10 kg): 3 4 6
Expedicion 2 (7/8 kg): 1 2
En el almacen: 5
Utilidad maxima: 135
```

El equipo 6 necesita al 4 y este necesita al 3, por lo que **los tres viajan juntos**. 
Existe otro reparto con la misma utilidad: equipos `3 4 6` en la expedición 1 y `5` en 
la expedición 2. Cualquiera de los dos es correcto.

Con dos expediciones de `3` y `2` kilos, los equipos 2, 4 y 6 caben por su peso, pero 
no pueden viajar sin sus requisitos:

```text
Expedicion 1 (0/3 kg): ninguno
Expedicion 2 (0/2 kg): ninguno
En el almacen: 1 2 3 4 5 6
Utilidad maxima: 0
```

## 🚧 Restricciones

- Considera **1 ≤ n ≤ 8**, **1 ≤ m ≤ 3** y un máximo de **3 requisitos** por equipo.
- Los pesos, las utilidades y las capacidades son enteros positivos.
- Solo existe **una unidad** de cada equipo, por lo que no puede ir en dos expediciones.
- Un requisito puede llevarse aunque no viaje el equipo que lo necesita.
- Un requisito puede tener **sus propios requisitos** y aparecer después del equipo 
  que lo necesita.
- Genera el reparto completo **antes** de verificar los requisitos.
- Si hay empate, muestra cualquiera de los mejores repartos.
- La solución debe ser **iterativa**, sin recursión.
- La complejidad temporal debe ser **O((n + m) · (m + 1)ⁿ)**: cada equipo tiene `m + 1` 
  destinos posibles, y verificar hasta 3 requisitos por equipo solo agrega un factor 
  constante a la revisión de cada reparto.
- La complejidad espacial debe ser **O(n + m)**, sin contar los datos de entrada.

⬅️ [Volver al nivel avanzado](..)
