Algoritmo Inscripcion
  Definir nombre, carrera Como Caracter;
  Definir materias, opcion Como Entero;
  Definir costo, descuento, total Como Real;

  Escribir "Nombre: ";
  Leer nombre;
  Repetir
    Escribir "1 Redes";
    Escribir "2 Entornos Virtuales y Negocios Digitales";
    Escribir "3 Mecatronica";
    Escribir "Elige una opcion: ";
    Leer opcion;
  Hasta Que opcion >= 1 Y opcion <= 3

  Segun opcion Hacer
    1:
      carrera <- "Redes";
    2:
      carrera <- "Entornos Virtuales y Negocios Digitales";
    3:
      carrera <- "Mecatronica";
  FinSegun

  Repetir
    Escribir "Numero de materias: ";
    Leer materias;
  Hasta Que materias >= 1

  costo <- materias * 350;
  Si materias <= 3 Entonces
    descuento <- 0;
  SiNo
    Si materias <= 5 Entonces
      descuento <- costo * 0.10;
    SiNo
      descuento <- costo * 0.15;
    FinSi
  FinSi
  total <- costo - descuento;

  Escribir "--- Resultado ---";
  Escribir "Nombre: ", nombre;
  Escribir "Carrera: ", carrera;
  Escribir "Materias: ", materias;
  Escribir "Costo: ", costo;
  Escribir "Descuento: ", descuento;
  Escribir "Total: ", total;
FinAlgoritmo
