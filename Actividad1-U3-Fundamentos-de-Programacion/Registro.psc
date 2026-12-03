Algoritmo Registro
  Definir nombre Como Caracter;
  Definir i, j, aprobados, reprobados Como Entero;
  Definir cal, suma, promedio, sumaGeneral Como Real;

  aprobados <- 0;
  reprobados <- 0;
  sumaGeneral <- 0;

  Para i <- 1 Hasta 5 Hacer
    Escribir "Estudiante ", i;
    Escribir "Nombre: ";
    Leer nombre;
    suma <- 0;
    Para j <- 1 Hasta 3 Hacer
      Repetir
        Escribir "Calificacion ", j, " (0-10): ";
        Leer cal;
      Hasta Que cal >= 0 Y cal <= 10
      suma <- suma + cal;
    FinPara
    promedio <- suma / 3;
    sumaGeneral <- sumaGeneral + promedio;
    Escribir "Nombre: ", nombre;
    Escribir "Promedio: ", promedio;
    Si promedio >= 7 Entonces
      Escribir "Aprobado";
      aprobados <- aprobados + 1;
    SiNo
      Escribir "Reprobado";
      reprobados <- reprobados + 1;
    FinSi
  FinPara

  Escribir "Aprobados: ", aprobados;
  Escribir "Reprobados: ", reprobados;
  Escribir "Promedio general: ", sumaGeneral / 5;
FinAlgoritmo
