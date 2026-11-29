Nombre: Andrea Pineda Natividad
Grupo: 1-A
Materia: Fundamentos de Programación

Descripción de la actividad

En esta actividad hice cinco ejercicios usando las estructuras que vimos en la Unidad 3, que son for, while, do while y switch. La idea era aprender a usar contadores, acumuladores, y a controlar cuando un ciclo debe parar, porque si no se pone bien se puede hacer infinito o no sumar bien.
Tambien agregue los diagramas de flujo de cada ejercicio en PSeInt para ver el camino antes de programar. Y utilize Excel para hacer unas tablas de prueba y comprobar que los resultados que me daba el programa en C++ fueran correctos.

Ejercicio 1 - Sueldo Semanal

En este ejercicio el programa le pide al usuario su nombre, cuantas horas trabajo y cuanto le pagan por hora.
Si trabajo 40 horas o menos, solo se multiplica horas por pago. Si trabajo mas de 40, las primeras 40 se pagan normal y las que pasan se pagan al doble.
Este ejercicio me ayudo a entender como usar el if y el else, porque hay dos caminos diferentes.

Ejercicio 2 - Clasificación de números

En este ejercicio el programa pide 10 números con un ciclo for.
Cada vez que entra al ciclo, revisa si el número es positivo, negativo o cero y va contando cuantos hay de cada uno. Tambien va guardando cual es el mayor y cual es el menor y va sumando todo para sacar el promedio al final.
El ciclo se detiene cuando ya llevo 10 números. Al principio me salia mal el menor porque lo estaba inicializando mal, pero lo corregi poniendo que en la primera vuelta mayor y menor sean el primer número.

Ejercicio 3 - Inscripción

En este ejercicio el programa pide nombre, carrera y numero de materias.
Use un switch para la carrera porque solo hay 3 opciones: 1 Redes, 2 Entornos Virtuales y Negocios Digitales, 3 Mecatrónica. 
Despues calculo el total multiplicando materias por 350 y con if le pongo el descuento: si son 4 o 5 materias 10% y si son 6 o mas 15%.
Me ayudo a entender el switch y los descuentos.

Ejercicio 4 - Registro de alumnos

En este ejercicio el programa registra a 5 alumnos. Use un for adentro de otro for. Afuera el for de los 5 alumnos y adentro el for de las 3 calificaciones.
Suma las 3 calificaciones, saca el promedio y si el promedio es 7 o mas lo cuenta como aprobado, si no como reprobado. Al final suma todos los promedios para sacar el promedio general del grupo.
Este me ayudo a ver como un ciclo puede estar dentro de otro.

Ejercicio 5 - Ventas

En este ejercicio no sabia cuantas ventas iba a haber, asi que use do while.
El programa pide precio y cantidad, calcula el importe y lo va acumulando. Tambien va contando cuantas ventas lleva y cual fue la de mayor importe y la de menor importe. Pregunta al final si quiere registrar otra venta, si dice que si, vuelve a empezar.
Me ayudo a entender el do while, que al menos entra una vez.

Diagramas de flujo

Ejercicio 1 - Sueldo Semanal
![Diagrama Sueldo](1_sueldo.png)

Ejercicio 2 - Clasificación de números
![Diagrama Clasificacion](2_clasificacion.png)

Ejercicio 3 - Inscripción
![Diagrama Inscripcion](3_inscripcion.png)

Ejercicio 4 - Registro de alumnos
![Diagrama Registro](4_registro.png)

Ejercicio 5 - Ventas
![Diagrama Ventas](5_ventas.png)

Los diagramas los hice en PSeInt primero para ver el camino del programa, y luego los pase a C++. Me ayudo a no perderme en el ciclo y saber donde va cada flecha.

Comprobación en Excel

Despues de que el programa ya corria, hice unas tablas en Excel con los mismos datos de prueba para comprobar los resultados.
En el de Sueldo Semanal puse en Excel 40 horas por 100 y me dio 4000, y luego lo comprobe en el programa y me dio lo mismo. Con 45 horas tambien coincidieron.
En el de Clasificacion puse los 10 numeros en Excel y con las formulas saque el promedio, el mayor y el menor, y coincidieron con lo que me dio el programa.
En el de Inscripcion hice la tabla con 5 materias y el descuento del 10% en Excel y me dio 1575, igual que en el programa.
En el de Registro y Ventas hice lo mismo con los promedios y los totales. Eso me ayudo a comprobar los resultados y a darme cuenta si tenia un error en el codigo.

Lenguajes que use

PSeInt

PSeInt es un programa que usamos para aprender a programar porque se escribe casi como si habláramos en español. Ahí es más fácil entender la lógica, porque se usan palabras como Algoritmo, Escribir, Leer y Mientras. Yo lo usé primero para pensar bien el algoritmo y ver si funcionaba, sin preocuparme tanto por los símbolos.

C++

C++ ya es un lenguaje de programación de verdad, que se usa para hacer programas reales. Ahí si hay que ponerle más atención a los puntos y comas, a las llaves y a los tipos de datos como int, float y string. Fue más difícil que PSeInt pero se entiende mejor cuando ya tienes el diagrama y el pseudocódigo.