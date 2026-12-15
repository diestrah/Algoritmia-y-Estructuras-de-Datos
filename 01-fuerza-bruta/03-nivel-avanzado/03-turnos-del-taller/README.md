# 🔧 Turnos del Taller

🔴 **Dificultad:** Avanzada · 🧠 **Técnica:** Fuerza bruta (asignación con cambio de base) · ⏱️ **Tiempo:** O((n + m) · (m + 1)ⁿ) · 💾 **Espacio:** O(n + m)

## 📝 Enunciado

Un taller recibió `n` trabajos y dispone de `m` turnos, cada uno con una **duración 
máxima**. De cada trabajo se conoce cuántas **horas** requiere y qué **pago** se 
recibiría por completarlo.

Cada trabajo puede realizarse en **cualquiera de los turnos o quedar sin atender**. Si 
se atiende, debe completarse dentro de un solo turno.

Implementa una función que reparta los trabajos para **maximizar el pago total**, sin 
que ningún turno supere su duración máxima. Los trabajos y turnos se numeran desde `1`.

> 💡 Hasta ahora cada elemento tenía dos opciones. ¿Cuántas tiene aquí cada trabajo? 
> Piensa en qué base conviene expresar cada reparto.

## 🧪 Ejemplos de ejecución

Para estos trabajos:

| Trabajo | Horas | Pago |
|---|---|---|
| 1 | 4 | 40 |
| 2 | 3 | 25 |
| 3 | 5 | 55 |
| 4 | 2 | 15 |
| 5 | 6 | 70 |
| 6 | 3 | 28 |

Con dos turnos de `8` y `7` horas, el programa debería mostrar:

```text
Turno 1 (8/8 horas): 3 6
Turno 2 (6/7 horas): 5
Sin atender: 1 2 4
Pago maximo: 153
```

Existe otro reparto con el mismo pago: trabajos `4 5` en el turno 1 y `1 6` en el 
turno 2. Cualquiera de los dos es correcto.

Con dos turnos de `1` hora, ningún trabajo puede atenderse:

```text
Turno 1 (0/1 horas): ninguno
Turno 2 (0/1 horas): ninguno
Sin atender: 1 2 3 4 5 6
Pago maximo: 0
```

## 🚧 Restricciones

- Considera **1 ≤ n ≤ 8** y **1 ≤ m ≤ 3**.
- Las horas, los pagos y las duraciones son enteros positivos.
- Un trabajo no puede dividirse ni asignarse a más de un turno.
- Puede haber turnos sin trabajos.
- Evalúa **todos los repartos**. Llenar un turno de la mejor manera y luego continuar 
  con el siguiente no garantiza el pago máximo.
- La función debe servir para cualquier cantidad permitida de trabajos y turnos, sin 
  un ciclo anidado por cada uno.
- Si hay empate, muestra cualquiera de los mejores repartos.
- La solución debe ser **iterativa**, sin recursión.
- La complejidad temporal debe ser **O((n + m) · (m + 1)ⁿ)**: cada trabajo tiene `m + 1` 
  opciones y evaluar un reparto requiere revisar los `n` trabajos y los `m` turnos.
- La complejidad espacial debe ser **O(n + m)**.

⬅️ [Volver al nivel avanzado](..)
