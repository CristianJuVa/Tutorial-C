# Baisco

C++ es un lenguaje compilado. Por lo que para que un programa funcione su texto debe ser procesado por un compilador que genera un **archivo objeto**. Un programa de C++ consiste de muchos archivos fuente (**source files**).
*Imagen*

## Hello, World!

**int main(){}:**
Define una función llamada main que no toma argumentos y no hace nada.
{}: Expresan agrupamiento.
//: Inicia un comentario.

Cada programa en C++ debe contener una función global llamada **main()**.

## Tipos de dato, variables y Aritmética 

**int:** Define una variable de tipo entero.
**bool:** Define una variable booleana (True/false).
**char:** Caractér (*'a', 'z', '9'*).
**double:** Numero con punto flotante de precisión doble (3.14, 299793.0).
Normalmente se guardan con 14 o más dígitos de precisión.

| **Tipo**          | **Memoria usada** |       **Tamaño del  rango**      | **Precisión** |
|-------------------|:-----------------:|:--------------------------------:|:-------------:|
| Short (int short) | 2 bytes           | -32,768 a 32,767                 | -             |
| int               | 4 bytes           | - 2,147,483,647 a 2,147,483,647  | -             |
| long (long int)   | 4 bytes           |                                  |               |
| float             | 4 bytes           | 10e-38 a 10 e308                 | 7 dígitos     |
| double            | 8 bytes           | 10e-308 a 10e308                 | 15 dígitos    |
| long double       | 10 bytes          |                                  | 19 dígitos    |

Cada tipo fundamental de dato corresponde a las facilidades del hardware ytiene un tamaño fijo que determina el rango de los valores que puede almacenar en el:
*Imagen*

### Operaciones aritméticas

1. Suma: x + y
2. Resta: x - y
3. Multiplicación: x * y
4. Restante o modulo: x % y

### Operadores de comparación
1. No igual: x != y
2. Igual: x = y

**auto:** Usamos auto donde no tenemos razón para expresar explicitamente el tipo de dato:
* auto b = true;
auto d = 1.2;


## Constantes pp42
