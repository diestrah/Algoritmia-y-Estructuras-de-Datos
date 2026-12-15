# 💪 Fuerza Bruta

Resolver un problema **probando todas las posibilidades** hasta encontrar la solución. 🔎

> 💪 Generar → Verificar → Comparar

## 🎯 Objetivos

Al finalizar estos ejercicios deberías poder:

- 🔍 identificar cuáles son los candidatos de un problema y cuántos hay
- 🔢 generar todas las combinaciones sin omitir ni repetir ninguna
- ✅ separar la pregunta "¿es válido?" de "¿es mejor?"
- ⏱️ justificar la complejidad a partir de la cantidad de candidatos
- ⚠️ reconocer cuándo hay demasiados datos para usar esta estrategia

## 🗺️ Ruta de aprendizaje

| # | Nivel | Qué practicas |
|---|-------|---------------|
| 1 | [🟢 Nivel básico](01-nivel-basico) | Recorrer pares, posiciones y celdas |
| 2 | [🟡 Nivel intermedio](02-nivel-intermedio) | Generar subconjuntos y elegir el mejor |
| 3 | [🔴 Nivel avanzado](03-nivel-avanzado) | Combinar requisitos y repartir elementos entre grupos |

## 📝 ¿Me sirve para el Lab 1?

Sí. Los enunciados son **originales**, pero entrenan habilidades que se repiten en los laboratorios de varios ciclos. La columna **Relacionado con** de cada nivel indica en qué evaluación puedes practicar después la misma habilidad.

Resuelve primero el ejercicio y luego intenta la evaluación **sin ayuda**, para comprobar si reconoces la idea en otro contexto.

## ⏱️ ¿Cuántas posibilidades son demasiadas?

| Elementos | Subconjuntos (2ⁿ) |
|---|---|
| 5 | 32 |
| 10 | 1 024 |
| 20 | 1 048 576 |
| 30 | 1 073 741 824 |

Cada elemento adicional **duplica** la cantidad de subconjuntos. Por eso los ejercicios usan pocos datos.

## 💪 ¡A practicar!

Antes de programar, **escribe a mano** los candidatos de un ejemplo pequeño. Si puedes enumerarlos en orden, ya tienes la mitad del algoritmo. ✍️

> [NOTA]
> En esta sección no se utiliza recursión: todas las soluciones son iterativas.

## ➡️ Siguiente tema

[Recursión](../02-recursion)
