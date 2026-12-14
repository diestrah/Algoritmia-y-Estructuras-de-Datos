# 🎵 Patrón en una Secuencia

🟢 **Dificultad:** Básica · 🧠 **Técnica:** Fuerza bruta (probar cada posición inicial) · ⏱️ **Tiempo:** O(n · m) · 💾 **Espacio:** O(1)

## 📝 Enunciado

Una caja musical registra su melodía como una cadena de letras mayúsculas, donde 
cada letra representa una nota. Dada una **melodía** de `n` notas y un **motivo** 
de `m` notas, implementa una función que devuelva la **posición donde comienza la 
primera aparición** del motivo dentro de la melodía.

Las notas del motivo deben aparecer **juntas y en el mismo orden**. Las posiciones 
se cuentan desde `0`. Si el motivo no aparece, la función debe devolver `-1`.

## 🧪 Ejemplos de ejecución

Para la melodía `DRMDRMFDRMFS` y el motivo `DRMF`, que aparece dos veces, el 
programa debería mostrar solo la primera aparición:

```text
Melodia: DRMDRMFDRMFS
Motivo: DRMF
El motivo comienza en la posicion 3
```

Cuando el motivo está justo al final:

```text
Melodia: DRMDRMFDRMFS
Motivo: MFS
El motivo comienza en la posicion 9
```

Cuando el motivo no aparece:

```text
Melodia: DRMDRMFDRMFS
Motivo: FMR
El motivo no aparece en la melodia
```

## 🚧 Restricciones

- Considera **1 ≤ m ≤ n ≤ 100**.
- Trabaja con **arreglos de caracteres**, sin `string`.
- De `cstring` solo se permite `strlen`. No utilices `strstr`, `strcmp` ni `strncmp`.
- En cada posición, deja de comparar en cuanto encuentres una nota distinta.
- No accedas a posiciones fuera de la melodía.
- La función debe terminar al encontrar la primera aparición.
- La solución debe ser **iterativa**, sin recursión ni arreglos auxiliares.
- La complejidad temporal debe ser **O(n · m)**: en el peor caso, en cada una de las 
  `n - m + 1` posiciones iniciales se comparan las `m` notas.
- La complejidad espacial debe ser **O(1)**.

⬅️ [Volver al nivel básico](..)
