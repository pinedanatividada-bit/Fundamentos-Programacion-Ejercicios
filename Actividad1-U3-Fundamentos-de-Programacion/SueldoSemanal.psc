Algoritmo SueldoSemanal
	Definir nombre Como Caracter;
	Definir horas, pago, sueldo, extras Como Real;
	Escribir "Nombre: ";
	Leer nombre;
	Escribir "Horas trabajadas: "; 
	Leer horas;
	Escribir "Pago por hora: "; 
	Leer pago;
	Si horas <= 40 Entonces
		sueldo <- horas * pago;
	SiNo
		extras <- horas - 40;
		sueldo <- 40*pago + extras*pago*2;
	FinSi
	Escribir "Trabajador: ", nombre;
	Escribir "Horas: ", horas;
	Escribir "Sueldo total: $", sueldo;
FinAlgoritmo
