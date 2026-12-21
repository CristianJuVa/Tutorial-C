# Básico

C++ es un lenguaje compilado. Por lo que para que un programa funcione su texto debe ser procesado por un compilador que genera un **archivo objeto**. Un programa de C++ consiste de muchos archivos fuente (**source files**).
*Imagen*

Hello, World!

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

# Funciones (que regresan un valor)

### TOP-DOWN DESIGN

Usando este método diseñas un programa al separar la tarea del programa 
en subtareas y resolviendo cada subtarea (mediante un sub-algoritmo).
En otros programas estas subpartes se llaman *subprograms, prodecimientos o métodos. En C++ se llaman **funciones**.

#### Función Call
Una llamada de una función es una expresión que consiste del nombre de 
la función seguida por los argumentos (separados por comas) dentro de parentesis.

#### Programando definición de funciones

Puedes definir tus funciones en el mismo archivo que main o en uno 
diferente. Las funciones se dan en 2 partes. 
1. **Function declaration (function prototype):** describe como es llamada la función.
2. **Function definition:** describe como la función opera el valor que devuelve. Es el código de un código pequeño. 
El **return statement** consiste de la palabra clave *return* seguida por una expresión

```
double totalCost(int numberPar, double pricePar); // Declaración de una función
// Función que regresa la cuenta total incluido el IVA

int main(){
    double price, bill;
    int number;

    bill = totalCost(number, price); // function call
    return 0;
}

//function definición
double totalCost(int numberPar, double pricePar){
    const double TAX_RATE = 0.05; 
    double subtotal;

    subtotal = pricePar * numberPar;

    return (subtotal + subtotal * TAX_RATE);
}

```

### Procedural Abstraction
Escribir y usar funciones como si fueran cajas negras es un proceso llamado **procedural 
abstraction**. En C++ se le llama *functional abstraction*. 
Si usas el principio de Procedural Abstraccion significa que el programador que use 
la función no requiere ver el cuerpo de la definición de la función para saber como funciona. Basta con la declaración y los comentarios que la acompañan para usar la función. 
1. El **comentario**: debe decirle al programador que use la función todas las condiciones 
necesarias por los argumentos y el varlor que regresa la función cuando se le llama.

**Declaración de la función**
```
double totalCost(int number, double price);
//Computes the total cost, including 5 percent sales tax,
//on number items at a cost of price each.

```
**Definición de la función**
```
double totalCost(int number, double price){
    const double TAX_RATE = 0.05; //5 percent sales tax
    double subtotal;
    subtotal = price * number;
    return (subtotal + subtotal * TAX_RATE);
}

```
#### Haicendo el cuerpo de un loop una llamada de función
Siempre que tengas un loop anidado dentro de otro loop, convierte el loop body en una 
llamada de función. Con esto separas el diseño del loop del cuerpo del resto del programa.
 [Ejemplo de un código con un loop que tiene una llamada a una función](/codes/class_simple.cpp)

## Scope and local variables

Las variables que *pertenecen a* la función se llaman **variables locales**. Si declaras una variable en la definición de una función y declaras otra variable con el mismo nombre en main del programa (o en el cuerpo de otra definición de función), estas dos variables son dos variables diferentes a pesar del mismo nombre.  

```
int main(){
    double averagePea; <-------- Esta variable averagePea es local a main
    return 0;
}

double estTotal(){
    double averagePea; <------- averagePea es una variable local a la función estTota estTotal
}
```

Variables que se declaran en la definición de la función se dice que son locales a esa función. 
Variables que se definen en el *main* son *locales a la parte main del programa.*
* Ejemplo de programa que explica esto: 

 [Ejemplo de un código con variables locales en main y en la función definición](/codes/localVariables.cpp)

 ## Constantes Globales y Variables Globales
* Se puden añadir valores constantes usando el modificador **const**:

```
const double PI = 3.14159;
const double TAX_RATE = 0.05; //5 percent sales tax
```
* **Constantes globales** se declaran al inicio del programa para que todas las funciones fuera de main accdean a la constante.

 [Ejemplo de un código con constantes globales](/codes/areaCircle.cpp)

* Una variable se vuelve variable constante cuando se declara al inicio del programa sin usar el modificador const.


### Call-by Value formal parameters


* Las variables son implementadas como posiciones en la memoria. El compilador asigna una posición en la memoria a cada variable. 

![Descripción de alojamiento de variables como posiciones en la memoria](/images/variablesMemory.png)

Cuando se hace la llamada de la función, a la función no se le dan los valores almacenados en las variables. En su lugar se le dan las posiciones de la memoria asociadas a ese nombre de variable:



### Using procedural abstraction
### Funciones que llaman funciones
El cuerpo de una función puede contener una llamada a otra función.
### Precondition and postcondition

## Testing and debugging functions



## Block Scope

### Overloading function names
C++ permite dar 2 o más definiciones distintas al mismo nombre de la función, o sea que puedes reusar nombres de una función que tienen un compartamiento intituivo similar. Por ejemplo:
1. Función que determina el valor máximo de 3 números.
2. Función que determina el varlo máxim de 4 números.
3. Función que determina el máximo de 6 números.

Esto se conoce como **overloading (sobrecargar) el nombre de la función**


# 5.0 Funtions for All Subtask
## void Functions
Una función que no regresa un valor se llama **void function**.
 
```
void showResults(double fDegrees){
    cout.setf(ios::fixed);
    cout.precision(3);

    cout << fDegress;

    return;
}
```
### Call-by-reference in Detail
Con un parámetro formal **call-by-reference** el argumento correspondiente de la función llamada debe ser una variable y esta es sustituida  por el 
parámetro formal. Es como si la variable argumento fuese copiada en el cuerpo de la definición de la función. 

* Se le indica al compilador que es una llamada por referencia con el marcador **&** al final del tipo de dato.
* Es decir, call-by-reference toma el valor del keyboard (hasta ahora).

```
void getInput(double & fvariable)
```
Esta función tiene un parámtero formal, fvariable, que es un parámetro call-by-reference.

[código de ejemplo con Call-by-Reference Parameters](/codes/callReference.cpp)

Una función puede tener una o más variables como argumentos y debería cambiar los valores de estos argumentos. 
Con el mecanismo de 

Formal parameters son variables que son locales a la definición de la función. Se pueden usar como variables locales que son declaradas en la definición de la función. 

Con el mecanismo de llamada por referencia el argumento correspondiente de la función debe ser una variable y este argumento se sustituye por el parámetro formal.
* Es como si el argumento de la variable fuera literalmente copiado en el cuerpo de la definición de la función en lugar del parámetro formal.


```
getNumbers(firstNum, secondNum);
1010 <-----
1012 <-----
```


![Ejemplo de asignación de posiciones a 2 variables](/images/variablesMemory2.png)

### Anatomia de Funtion Call: Using Call-by-Reference

0. Asume que las variables firsNum y secondNum tienen las posiciones en memoria:
firstNum -----> 1010
secondNum ----> 1012

1. La llamada de la función ejecuta:
getNumbers(firstNum, secondNum);

2. A la función se le dice que use las direcciones de memoria de las variables firtsNum y secondNum para plazar los parámetros formales input1 e input2, respectuvamente.
```
void getNumbers(int& <la variable en la posición 1010>);
```

### Mixed lista de parámteros
* Llamada por referencia usa el **&** simbolo.
* Llamada por valor no usa **&** en el parámetro formal.
Es posible mezclar parámetros de llamada en la misma declaración de una función:

```
void goodStuff(int& par1, int par2, double& par3);
```

Ejemplo para explicar las diferencias:


```
void doStuff(int par1Value, int& par2Ref);

int main(){
    int n1, n2;
    n1 = 1;
    n2 = 2;

    doStuff(n1, n2); //Ignora el valor de n1 = 1 y le da el valor                 // 111. n1 no sufre ningun cambio
                     // la variable n2 es sustituida por el parámetro formal par2Ref = 222. 
    return 0;
}

void doStuff(int par1Value, int& par2Ref){
    par1Value = 111;
    par2Ref   = 222;  
}
```

Una llamada por valor es una variable local. Entonces parValue se inicializará con el valor 1 de la función definición. Mientras que el segundo valor se hace par2Ref = 222. Que es lo mismo que si se hiciera n2 = 22.

* La llamada por parámtero de referencia permite cambiar el valor de una variable.
* La llamada por valor es una variable local, es decir que no tiene esfecto fuera del cuerpo de la función.

### Precondition and postcondition


## I/O Streams as 
=======

# I/O Streams as 

I/O se refiere a tomar datos desde el teclado o de un archivo y enviarlos a la pantalla o a un archivo.

**Stream** es un flujo de caracteres (o de otro tipo de datos). Si el flujo va hacia el programa se llama *input stream* si el flujo va hacia afuera *output stream*.

Cuando el programa envia la salida a un archivo se dice *escribiendo* al archivo, cuando el programa toma la entrada del archivo se dice *leyendo* del archivo.

Un **stream** es una variable especial que debe ser declarada.
* Input-file stream: se llama ifstream.
* Output-file stream: se llama ofstream.

ifstream inStream;
ofStream outStream; // Declaración de una variable stream.

* Opening a file: ifstream inStream.open("infile.dat");
Se usa el nombre de la variable stream para referirnos al archivo.

 [Revisar este código de ejemplo de escritura de archivos](/codes/InputOutput.cpp)
 
## Tools for Stream I/O

# Arrays

Un arreglo se comporta como una lusta de variables con un mecanismo uniforme de nombramiento que puede ser declarada en una sola línea de código.


```
int score[5];   <----- Declara 5 variables de tipo int.
     score[0] score[1] score[2] score[3] score[4]
```
Se crean **elementos del arreglo (variables indexadas)**.
En C++ los index comienzan en 0. Cuando se declara un array, 
el tamaño se da en los corchetes [].
* The for loop is ideal for array manpulations.
* The indexes of an array always start with 0 and end with the integer that is one less than the size of the array.

### Arrays in memory

La memoria de una computadora consiste de una lista de locaciones numeradas llamadas **bytes[^1]**. El número de un byte es 
conocido como su dirección. Una variable es implementada como una porción de memoria que consiste de varios números consecutivos de bytes. El número de bytes de la variable se determina por el tipo de variable.
* Una variable en memoria se describe por 2 piezas de información: 
    + Dirección en memoria (dada la dirección del 1er byte para esa variable)
    + El tipo de la variable que dice cuantos bytes de memoria requiere la variable.

Las locaciones de los elementos (index) de una variable son emplazados uno despues del otro en la memoria. E.g:

```
int a[6]
```
Al declarar este arreglo la computadora reserva suficiente memoria para almacenar 6 variables de tipo *int* y pone una variabla despues de la otra. La computadora recuerda la dirección de la variable indexada a[0], pero no las direcciones de cualquier otra variable. Lo que hace es que apartir de la dirección de a[0] (que es un número) añade el número de bytes necesarios para almacenar 3 variables de tipo *int* al número de la dirección a[0].

[^1]: Un byte consiste de 8 bits.

![Almacenamiento de un arreglo en la memoria](/images/array_memory.png)

## Arrays in functions
Una función puede tener como parámetro formal un arreglo enteroasi que cuando es llamada esta función, el argumento que es **plugged** es el arreglo entero.
* Este nuevo tipo de parametro formal se llama **array parameter***.

E.g:

[Función con un array como parámetro](/codes/arrayParameter.cpp)

## Programming with Arrays

### Partially Filled Arrays

A veces se usan arreglos sin que se conozca el tamaño que se necesitaráy una forma de lidiar es usar el tamaño más grande del que se cree que necesitará el programa.

[Ver código ejemplo de Partially Filled Array](/codes/partialArray.cpp)

Un array tiene 3 partes:
1. The address (locación en memoria) del 1st index variable. 
2. La base del tipo de dato.
3. El tamaño del array (número de variables index).
Cuando un arreglo se usa como un argumento de una función, solo la primera parte se le da a la función.

### Const parametro
Un parametro del arreglo que es modificado con **cons** se llama **constant array parameter**. Le dice al compilador que un arreglo no debe ser cambiado por la función.

```
void showTheWorld(const int a[], size);
```

## Searching an Array
### Sequential search algorithm
El algoritmo de búsqueda secuencial es el algoritmo más sencillo que puedas imaginar. El programa revisa en los elementos del arreglo en el orden del primer al último elemento para ver si el valor objetivo es igual a uno de los elementos del arreglo.

La función search regresa el index con la posición del valor en el arreglo. Si el valor no se encuentra regresa -1.
[Sequential search algorithm](/codes/search.cpp)



## Multidimensional Arrays
Un arreglo de arreglos. Array de arrays.
La siguiente declaración es un arreglo 2D. El primer index va de 0-29 y el segundo de 0-99.
    
    ```
    char page[30][100];
    int matrix[2][3];
    ```
Las variables de este arreglo tienen 2 index: page[0][0], page[15][32].
page[row][column].

Al declarar un array de arrays se deja sin la dimensión 1 pero se da un int con el valor de la dimensión 1. Mientras que la dimensión 2, o superior, siempre se asigna.
```
void getPage(char p[][100], int sizeDimension1);
```
[Ejemplo de array 2D](/codes/array2D.cpp)

# STRINGS
Una forma de representar un string es como un arreglo de base **char**. 
Si el string es *"Hello"*, entonces esta representado como un arreglo de 6 caracteres + el caracter **'\0' (null character)**, que sirve como una marca de finalización.
Un string almacenado de esta forma y termina con '\0' se denomina **C string**. Este caracter marca el final de un C string.
* Entonces un **C-string variable** es solo un *arreglo de caractéres*.

```
char s[10];
Hi Mom!
```

* Es capaz de almacenar un string con 9 o menos caracteres. 9 letras + el 
caracter null '\0' para marcar el final del string.
* El tamaño máximo de un string es 1 - size del arreglo, ya que '\0' ocupa un espacio.

![Ejemplo de almacenamiento de un string como arreglo](/images/string.png)

Un c-string finaliza con el caracter '\0' por lo que hay que tener cuidado de no manipularlo de una manera no deseada.

```
while ( (ourString[index != '\0']) (index < SIZE))
```
No se puedes asignar un valor a una variable de tipo C-string, solo se hace en la inicialización (ilegal en una declaración).



##

# Vectores
Se puede decir que es como un arreglo que puede crecer y encojer 
en longitud mientras el programa esta corriendo. 
Un arrglo no cambia su longitud.

* Tienen una base del tipo de dato.
* Almacenan una colección de valores del mismo tipo de dato.
* Los elementos de un vector se indexan en 0: v[0]... v[n].
* Se usa v[i] para cambiar el valor del elemento *ith*. Sin embargo, no se puede inicializar el elemento *ith* usando v[i]. Solo 
se puede cambiar un elemento al que se le ha dado un valor antes.
* Para añadir un nuevo elemento al vector se *the member function **push_back***
* Se añaden elementos en la siguiente posición disponible (*push_back*).

**vetor**<*int*> *Nombre_vector = {element[0], ..., element[n]}*;

* Size of the vector: *vector.size()*

Ejemplo:

* vector<int> v(10); : Inicializa los primeros 10 elementos en 0
* v.size(): Devuelve 10.
* Podemos darle valor al elemento *ith* usando **v[i]**, para valores de 0 a 9: 
* * for(unsigned int i = 0; i < v.size; i++){
    v[i] = i;
}


# Introducción a Clases y **Objetos**

Un **objeto** es una variable que tiene funciones y datos asociados a él. 

insStream.open("file.dat"): El objeto inStream tiene la función open asociada para abrir el archivo. 
Una función que es asociada con un objeto se llama **función miembro**. Entonces *open* es una función miembro del objeto inStream

Un *tipo* de dato cuyas variables son objetos, como *ifstream* y *ofstream* se llama **clase**. Las funciones miembro del objeto son determinadas por la clase (por el tipo) y estas funciones se llaman *member functions of the class*. Por ejemlpo, la class ifstream tiene una *función miembro llamada open*

* Para llamar una función miembro se escribe el nombre del objeto **.** y el nombre de la función:

* inStream.open();
**Syntax para llamar una función miembro**

![Ejemplo de llamada de una función de un objeto](/images/funcion_miembro.png)

**Objeto**: Es una variable que tiene funciones asociadas y estas funciones se llaman **funciones miembro**.
**Clase:** Es un tipo cuya variables son objetos.

* La función *fail* permite hacer una prueba para saber si se abrió o no el archivo. 
**insStream.fail()**: Que es una expresión booleana que retorna un True (de falló).

```
inStream.open("datos.dat");

if(inStream.fail()){
    cout << "Input filed opening failed.\n";
    exit(1);     <---------- Para terminar el programa
}

```


## POINTERS

Un **pointer** es la dirección en memoria de la variable.
La memoria de la computadora esta dividida en locaciones de memoria (bytes). La dirección "pointing" a la variable. La dirección "points" a la variable porque identifica la variable diciendo donde esta la variable en lugar de dar el nombre de la variable.
Una variable que guarda un pointer debe declararse como de tipo pointer.
E.g: 

* double *p;

p es una variable de tipo pointer que puede almacenar un pointerque apunta a una variable de tipo doble.


* Se usa el **operador referencia** (*&*) para determinar la dirección de una variable. Y puedes asignar la dirección de esa variable a un pointer. 

E.g.: La vairable p1 es igual al pointer que puntea a la variable v1.

* p1 = &v1;

Un pointer es una dirección y una dirección es un entero. Pero un pointer no es un entero. C++ te insiste a usar un pointer como una dirección pero no como un número.

double *p, v;
p = &v: El valor de p puntea a la variable v.

* Puedes asignar el valor de una variable pointer a otra variable pointer. Esto copia la dirección de un pointer a la otra variable pointer.

* *p: Estamos diciendo que queremos la variable que el pointer esta punteando: *p1 = &v1. La dirección del pointer p1 almacena el valor guardado en la dirección de la variable v1.

# Estructuras 
Son un tipo simplificado de una **clase**. Es una colección de valores. En su interior almacena valores más pequeños que se llaman valores miembros.
Un objeto es una variable que tiene funciones miembro y una clase es un tipo de dato cuyas variables son objetos.
Las clases son un tipo de dato que describe 2 cosas:
1. El tipo de valores que puede almacenar 
2. Cuales son sus funciones miembro

Algunas veces es útil tener una colección de diferente tipo de 
datos y tratar la colección como un solo elemento.
P. ej. Un certificado de banco tiene 3 piezas de datos asociadas: 
1. El balance de la cuenta (*double*)
2. La tasa de interes (*double*)
3. El número de meses (*int*)

struc CDAccount{
    double balance;
    double interestRate;
    int meses;
};
Una vez que la estructura se ha definido se puede usar como cualquiera de los tipos de datos: *int, double, char*:

CDAccount myAccount, yourAccount;

Esta es una colección de 3 valores miembros: 2 double 1 int.
Las variables más pequeñas se llaman **variables miembro** 
Las variables miembro son especificadas dando: 

**Nombre de la variable estructura.variableMiembro:**

myaccount.balance
myaccount.interestRate = 4.7;
myaccount.balance = myaccountbalance + interest;

Un ejemplo de una estructura: 

![Ejemplo de una estructura](/images/structure_example.png)


# CLASES

Una **clase** es un tipo de dato cuyas variables sin objetos.
Un objeto es una variable que tiene funciones miembro asi como la habilidad de sostener valores de datos.
Una clase es un tipo de dato que describe que tipo de datos sus variables 
almacenan y pueden tener y también cuales son sus funciones miembro.

Una estructura se vuelve clase cuando se añaden funciones miembro.
Los objetos de una clase tipo se definen de la misma forma que las variables de los tipos predefinidos.
```
class DayOfYear{
public:
    void output( );
    int month;
    int day;
};

int main(){
    DayOfYear today, birthday;
    
    today.output();

    return 0;
}

void DayOfYear::output( ){
    cout << "month = " << month
         << ", day = " << day << endl;
}
```

En el programa se declaran dos objetos de tipo **DayOfYear**: 
    DayOfYear today, birthday;
La función miembro es llamada con el objeto today: 
    today.output();

Cuando se define una función miembro, la definición de la función debe 
incluir el nombre de la clase porque pueden haber 2 o más clases que tengan 
*funciones miembro con el mismo nombre*.

```
void DayOfYear::output()
```
El operador **::** se llama **scope resolution operator** y tiene un propósito similar al operador **dot** **.**.   
Se usa con el nombre de la clase mientas que el operador dot se usa con objetos.

Definición de una Member Function

![Definición de una función miembro](/images/class_definition.png)

