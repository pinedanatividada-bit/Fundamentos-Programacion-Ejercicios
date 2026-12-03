Algoritmo SueldoSemanal
  Definir nombre Como Caracter;
  Definir horas, pago, sueldo Como Real;

  Escribir "Nombre: ";
  Leer nombre;
  Escribir "Horas trabajadas: ";
  Leer horas;
  Escribir "Pago por hora: ";
  Leer pago;

  Si horas <= 40 Entonces
    sueldo <- horas * pago;
  SiNo
    sueldo <- 40 * pago + (horas - 40) * pago * 2;
  FinSi

  Escribir "Trabajador: ", nombre;
  Escribir "Horas: ", horas;
  Escribir "Sueldo total: $", sueldo;
FinAlgoritmo
