# ⛑️ Equipo de Rescate

🔴 **Dificultad:** Avanzada · 🧠 **Técnica:** Fuerza bruta (subconjuntos con composición mínima) · ⏱️ **Tiempo:** O(n · 2ⁿ) · 💾 **Espacio:** O(n)

## 📝 Enunciado

Una brigada debe formar un equipo con los `n` voluntarios disponibles. De cada uno se 
conoce el **costo** de su traslado, sus **años de experiencia** y su **especialidad**:

| Código | Especialidad |
|---|---|
| 1 | Medicina |
| 2 | Comunicaciones |
| 3 | Rescate en altura |

El equipo debe incluir **al menos una persona de cada especialidad** y el costo total 
no puede superar el presupuesto `P`.

Implementa una función que encuentre el equipo válido con la **mayor experiencia 
total**. Si no es posible formarlo, el programa debe indicarlo. Los voluntarios se 
numeran desde `1`.

## 🧪 Ejemplos de ejecución

Para estos voluntarios:

| Voluntario | Costo | Experiencia | Especialidad |
|---|---|---|---|
| 1 | 30 | 9 | 1 |
| 2 | 20 | 5 | 1 |
| 3 | 25 | 8 | 3 |
| 4 | 40 | 12 | 3 |
| 5 | 15 | 3 | 2 |
| 6 | 35 | 7 | 2 |

Con un presupuesto de `100`, el programa debería mostrar:

```text
Equipo elegido: 2 3 4 5
Costo total: 100
Experiencia total: 28
```

El equipo `1 3 4` suma 29 años de experiencia y cuesta 95, pero **no es válido**: le 
falta una persona de comunicaciones.

Con un presupuesto de `60`, solo alcanza para el equipo más económico:

```text
Equipo elegido: 2 3 5
Costo total: 60
Experiencia total: 16
```

Con un presupuesto de `50`:

```text
No es posible formar el equipo
```

## 🚧 Restricciones

- Considera **1 ≤ n ≤ 15** y exactamente **3 especialidades**.
- Los costos, la experiencia y el presupuesto son enteros positivos.
- Puede haber más de una persona de la misma especialidad.
- Evalúa todas las combinaciones, sin ordenar ni descartar voluntarios previamente.
- La función debe funcionar aunque no haya voluntarios de alguna especialidad.
- Si hay empate, muestra cualquiera de los mejores equipos.
- La solución debe ser **iterativa**, sin recursión.
- La complejidad temporal debe ser **O(n · 2ⁿ)**: cada equipo se evalúa recorriendo los 
  `n` voluntarios, y verificar tres especialidades cuesta O(1).
- La complejidad espacial debe ser **O(n)**.

⬅️ [Volver al nivel avanzado](..)
