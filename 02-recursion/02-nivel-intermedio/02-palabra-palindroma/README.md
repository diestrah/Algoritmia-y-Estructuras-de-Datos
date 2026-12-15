# 🔤 Palabra Palíndroma

🟡 **Dificultad:** Intermedia · 🧠 **Técnica:** Recursión con dos índices que convergen · ⏱️ **Tiempo:** O(n) · 💾 **Espacio:** O(n)

## 📝 Enunciado

Un juego de palabras otorga puntos extra cuando el jugador escribe una
**palabra palíndroma**: una palabra que se lee igual de izquierda a derecha que
de derecha a izquierda.

Dada una palabra en minúsculas, implementa una función recursiva que determine
si es palíndroma y retorne `true` o `false`.

## 🧪 Ejemplos de ejecución

### Ejemplo 1

Para la palabra:

```text
r e c o n o c e r
```

Los números de la primera fila son las posiciones; no forman parte de la palabra.

El programa debería imprimir:

```text
reconocer es una palabra palindroma.
```

### Ejemplo 2

Para la palabra:

```text
a b c a
```

El programa debería imprimir:

```text
abca no es una palabra palindroma.
```

### Ejemplo 3 (caso límite)

Para la palabra:

```text
a b b a
```

El programa debería imprimir:

```text
abba es una palabra palindroma.
```

> En las palabras de longitud par, los índices se cruzan sin llegar nunca a ser
> iguales. Tu caso base debe cubrirlo.

### Ejemplo 4 (caso límite)

Para la palabra:

```text
x
```

El programa debería imprimir:

```text
x es una palabra palindroma.
```

## 🚧 Restricciones y suposiciones

- La palabra está **definida en el código** como un arreglo de caracteres (por ejemplo, `char palabra[] = "reconocer";`); no se lee desde teclado.
- La verificación se hace con **una función recursiva** que recibe la palabra y **dos índices**, sin bucles.
- No se permite construir una copia invertida de la palabra ni usar otro arreglo.
- Puede usar `strlen` de `<cstring>` una sola vez, en `main`.
- No se permiten variables globales.
- La palabra tiene entre 1 y 100 letras minúsculas, sin espacios.

## 💡 Pista

Compara la primera letra con la última. Si son iguales, ¿qué parte de la palabra
te falta revisar? ¿Cuándo ya no queda nada por comparar?

## 📊 ¿Por qué esa complejidad?

- **Tiempo O(n):** cada llamada compara un par de letras y acerca ambos índices, así que se hacen como máximo `n / 2` llamadas con trabajo constante.
- **Espacio O(n):** en el peor caso (la palabra sí es palíndroma) se apilan `n / 2` llamadas antes de llegar al caso base. Constantes aparte, eso crece linealmente con `n`.

⬅️ [Volver al nivel intermedio](..)
