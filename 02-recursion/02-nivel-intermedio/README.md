# 🟡 Nivel intermedio

Este nivel lleva la **recursión** a **arreglos** y **matrices**: el problema ya no se achica dividiendo un número, sino avanzando índices.

> 🔁 Un índice que avanza + un caso base que lo detiene.

## 🎯 Objetivos

Al finalizar este nivel deberías poder:

- Decidir qué índices necesita cada llamada para saber dónde está
- Usar dos índices que se acercan desde los extremos
- Recorrer una matriz completa **sin bucles**, cambiando de fila en el caso adecuado
- Aprovechar la fase de **ida** para calcular y la de **vuelta** para usar lo calculado
- Justificar por qué un recorrido recursivo de una matriz usa O(N · M) de pila

## 📚 Ejercicios

| # | Ejercicio | Habilidad nueva | Tiempo | Espacio | Relacionado con |
|---|-----------|-----------------|--------|---------|-----------------|
| 1 | [🌡️ Registro de temperaturas](01-registro-de-temperaturas) | Índice como parámetro que avanza | O(n) | O(n) | Teoría del curso |
| 2 | [🔤 Palabra palíndroma](02-palabra-palindroma) | Dos índices que convergen | O(n) | O(n) | Teoría del curso |
| 3 | [🗄️ Inventario de estantes](03-inventario-de-estantes) | Recorrer una matriz con una sola función recursiva | O(N · M) | O(N · M) | Base de los siguientes; Lab 2: 2021-2 (P2) |
| 4 | [🛢️ Nivelar tanques](04-nivelar-tanques) | Trabajo a la ida y a la vuelta en un solo recorrido | O(N · M) | O(N · M) | Lab 1: 2024-2 (P2) |

## ➡️ Siguiente nivel

[Nivel avanzado](../03-nivel-avanzado)
