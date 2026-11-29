# Actividad 1 U3 - Fundamentos de Programación

**Nombre:** Andrea Pineda Natividad  
**Grupo:** 1-A  
**Materia:** Fundamentos de Programación  
**Docente:** M. en C. Angelina Briones Cerezo

## Descripción de la actividad

En esta actividad hice cinco ejercicios usando las estructuras que vimos en la Unidad 3, que son for, while, do while y switch. La idea era aprender a usar contadores, acumuladores, y a controlar cuando un ciclo debe parar, porque si no se pone bien se puede hacer infinito o no sumar bien.

También agregué los diagramas de flujo de cada ejercicio en PSeInt para ver el camino antes de programar. Y utilicé Excel para hacer unas tablas de prueba y comprobar que los resultados que me daba el programa en C++ fueran correctos.

## Estructura del proyecto
## Comprobación en Excel

Para comprobar que los resultados de mis programas en C++ fueran correctos, creé un archivo en Excel 

En ese archivo hice una hoja por cada ejercicio con los mismos datos de entrada que usé en el programa, y con fórmulas de Excel calculé el resultado esperado para compararlo con el resultado que me dio C++.


## Ejercicio 1 - Sueldo Semanal

En este ejercicio el programa le pide al usuario su nombre, cuántas horas trabajó y cuánto le pagan por hora.
Si trabajó 40 horas o menos, solo se multiplica horas por pago. Si trabajó más de 40, las primeras 40 se pagan normal y las que pasan se pagan al doble.
Este ejercicio me ayudó a entender cómo usar el if y el else, porque hay dos caminos diferentes.

![Diagrama Sueldo](Actividad1-U3-Fundamentos-de-Programacion/Ejercicio1.png)

## Ejercicio 2 - Clasificación de números

En este ejercicio el programa pide 10 números con un ciclo for.
Cada vez que entra al ciclo, revisa si el número es positivo, negativo o cero y va contando cuántos hay de cada uno. También va guardando cuál es el mayor y cuál es el menor y va sumando todo para sacar el promedio al final.
El ciclo se detiene cuando ya llevó 10 números. Al principio me salía mal el menor porque lo estaba inicializando mal, pero lo corregí poniendo que en la primera vuelta mayor y menor sean el primer número.

![Diagrama Clasificación](Actividad1-U3-Fundamentos-de-Programacion/Ejercicio2.png)

## Ejercicio 3 - Inscripción

En este ejercicio el programa pide nombre, carrera y número de materias.
Usé un switch para la carrera porque solo hay 3 opciones: 1 Redes, 2 Entornos Virtuales y Negocios Digitales, 3 Mecatrónica.
Después calculo el total multiplicando materias por 350 y con if le pongo el descuento: si son 4 o 5 materias 10% y si son 6 o más 15%.
Me ayudó a entender el switch y los descuentos.

![Diagrama Inscripción](Actividad1-U3-Fundamentos-de-Programacion/Ejercicio3.png)

## Ejercicio 4 - Registro de alumnos

En este ejercicio el programa registra a 5 alumnos. Usé un for adentro de otro for. Afuera el for de los 5 alumnos y adentro el for de las 3 calificaciones.
Suma las 3 calificaciones, saca el promedio y si el promedio es 7 o más lo cuenta como aprobado, si no como reprobado. Al final suma todos los promedios para sacar el promedio general del grupo.
Este me ayudó a ver cómo un ciclo puede estar dentro de otro.

![Diagrama Registro](Actividad1-U3-Fundamentos-de-Programacion/Ejercicio4.png)

## Ejercicio 5 - Ventas

En este ejercicio no sabía cuántas ventas iba a haber, así que usé do while.
El programa pide precio y cantidad, calcula el importe y lo va acumulando. También va contando cuántas ventas lleva y cuál fue la de mayor importe y la de menor importe. Pregunta al final si quiere registrar otra venta, si dice que sí, vuelve a empezar.
Me ayudó a entender el do while, que al menos entra una vez.

![Diagrama Ventas](Actividad1-U3-Fundamentos-de-Programacion/Ejercicio5.png)

## Diagramas de flujo

Los diagramas los hice en PSeInt primero para ver el camino del programa, y luego los pasé a C++. Me ayudó a no perderme en el ciclo y saber dónde va cada flecha.

## Comprobación en Excel

Para comprobar que los resultados de mis programas en C++ fueran correctos, creé un archivo en Excel llamado `pruebas_validacion.xlsx`.

En ese archivo hice una hoja por cada ejercicio con los mismos datos de entrada que usé en el programa, y con fórmulas de Excel calculé el resultado esperado para compararlo con el resultado que me dio C++.

**Ejercicio 1 - Sueldo Semanal:** Puse en Excel la fórmula `=40*100` y me dio 4000, y luego con 45 horas hice `=(40*100)+((45-40)*100*2)` y me dio 5000. Lo comprobé en el programa y coincidió.

**Ejercicio 2 - Clasificación de números:** Puse los 10 números en una columna y con las fórmulas `=PROMEDIO()`, `=MAX()` y `=MIN()` saqué el promedio, el mayor y el menor. También conté con `=CONTAR.SI()` cuántos positivos, negativos y ceros había. Todo coincidió con el programa.

**Ejercicio 3 - Inscripción:** Hice la tabla con 5 materias, multipliqué `=5*350` y le resté el 10% con `=1750*0.9` y me dio 1575, igual que en el programa en C++.

**Ejercicio 4 - Registro de alumnos:** Puse las 3 calificaciones de cada alumno y con `=PROMEDIO()` saqué el promedio de cada uno, y luego el promedio general del grupo. Coincidió con lo que imprimió el programa.

**Ejercicio 5 - Ventas:** Sumé los importes de cada venta con `=SUMA()` y saqué el promedio con `=PROMEDIO()`. El total y el promedio coincidieron con el programa.

Eso me ayudó a comprobar los resultados y a darme cuenta si tenía un error en el código. Si el resultado de Excel y el de C++ no coincidían, revisaba el código.

## Lenguajes que usé

### PSeInt
PSeInt es un programa que usamos para aprender a programar porque se escribe casi como si habláramos en español. Ahí es más fácil entender la lógica, porque se usan palabras como Algoritmo, Escribir, Leer y Mientras. Yo lo usé primero para pensar bien el algoritmo y ver si funcionaba, sin preocuparme tanto por los símbolos.

### C++
C++ ya es un lenguaje de programación de verdad, que se usa para hacer programas reales. Ahí sí hay que ponerle más atención a los puntos y comas, a las llaves y a los tipos de datos como int, float y string. Fue más difícil que PSeInt pero se entiende mejor cuando ya tienes el diagrama y el pseudocódigo.

## Cómo compilar y ejecutar

```bash
g++ Ejercicio1.cpp -o Ejercicio1.exe
./Ejercicio1.exe