# 🔁 Recursión

Resolver un problema **en términos de una versión más pequeña de sí mismo**, hasta llegar a un caso que se resuelve directamente.

## 🎯 Objetivos

Al finalizar estos ejercicios deberías poder:

- Definir un caso base que garantice que la recursión termina
- Decidir qué parámetros necesita cada llamada para saber dónde está
- Distinguir lo que ocurre **antes** y **después** de la llamada recursiva
- Recorrer arreglos y matrices **sin bucles**, como exigen los laboratorios
- Controlar varias llamadas por paso con marcas en la matriz y banderas por referencia
- Justificar la complejidad en tiempo **y** el espacio que ocupa la pila de llamadas

## 🗺️ Ruta de aprendizaje

| # | Nivel | Qué practicas |
|---|-------|---------------|
| 1 | [🟢 Nivel básico](01-nivel-basico) | Caso base, retornar valores e imprimir a la ida o a la vuelta |
| 2 | [🟡 Nivel intermedio](02-nivel-intermedio) | Recorrer arreglos y matrices con índices, sin bucles |
| 3 | [🔴 Nivel avanzado](03-nivel-avanzado) | Moverse por matrices con direcciones, capas y banderas, y resolver variantes de Hanoi |

## 📝 ¿Me sirve para el Lab 1 y 2?

Sí. Los enunciados son **originales**, pero entrenan habilidades que se repiten en el Laboratorio 1 y el Examen 1 de varios ciclos. La columna **Relacionado con** de cada nivel indica en qué evaluación puedes practicar después la misma habilidad.

En esas evaluaciones casi siempre se exige **una sola función recursiva y sin iteraciones**. Los ejercicios de esta sección usan esa misma restricción: los bucles solo se permiten en `main`, para leer o imprimir.

## 📚 ¿Cuánto crece una recursión?

La recursión no es gratis: cada llamada pendiente ocupa espacio en la pila, y cada llamada adicional por paso multiplica el trabajo.

| n | Recorrido lineal: n llamadas | Hanoi clásico: 2ⁿ − 1 | Hanoi adyacente: 3ⁿ − 1 |
|---|---|---|---|
| 5 | 5 | 31 | 242 |
| 10 | 10 | 1 023 | 59 048 |
| 20 | 20 | 1 048 575 | 3 486 784 400 |

- Un recorrido de una matriz de `N × M` con una llamada por celda deja hasta `N · M` llamadas apiladas a la vez: su espacio es O(N · M), no O(1) como su versión con bucles.
- Con varias llamadas por paso, **marcar lo visitado** decide si el trabajo es polinomial o exponencial (ver *Linterna del espeleólogo*).

> [NOTA]
> En esta sección aún no se utilizan técnicas como backtracking, divide y vencerás o programación dinámica. El objetivo es dominar primero la recursión directa y el funcionamiento de la pila de llamadas.

## ➡️ Siguiente tema

[Listas](../03-listas)
