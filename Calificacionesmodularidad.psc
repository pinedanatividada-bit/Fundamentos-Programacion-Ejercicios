Algoritmo Calificaciones
	
    Definir nombre, resultado Como Cadena;
    Definir c1, c2, c3, promedio Como Real;
	
    // 1. Solicitar los datos del estudiante
    SolicitarDatos(nombre, c1, c2, c3);
	
    // 2. Calcular el promedio
    promedio <- CalcularPromedio(c1, c2, c3);
	
    // 3. Determinar si aprobo o reprobo
    resultado <- DeterminarResultado(promedio);
	
    // 4. Mostrar el reporte
    MostrarReporte(nombre, promedio, resultado);
	
FinAlgoritmo


// SUBPROCESO PARA SOLICITAR LOS DATOS
SubProceso SolicitarDatos(nombre Por Referencia, c1 Por Referencia, c2 Por Referencia, c3 Por Referencia)
	
    Escribir "Ingrese el nombre del estudiante:";
    Leer nombre;
	
    Escribir "Ingrese la primera calificacion:";
    Leer c1;
	
    Escribir "Ingrese la segunda calificacion:";
    Leer c2;
	
    Escribir "Ingrese la tercera calificacion:";
    Leer c3;
	
FinSubProceso


// FUNCION PARA CALCULAR EL PROMEDIO
Funcion promedio = CalcularPromedio(c1, c2, c3)
	Definir promedio Como Real;
	
    promedio = (c1 + c2 + c3) / 3;
	
FinFuncion


// FUNCION PARA DETERMINAR EL RESULTADO
Funcion resultado = DeterminarResultado(promedio)
	Definir resultado Como cadena;
	
    Si promedio >= 7 Entonces
        resultado = "APROBADO";
    SiNo
        resultado = "REPROBADO";
    FinSi
	
FinFuncion


// SUBPROCESO PARA MOSTRAR EL REPORTE
SubProceso MostrarReporte(nombre, promedio, resultado)
	
    Escribir "";
    Escribir "===== REPORTE DE CALIFICACIONES =====";
    Escribir "Estudiante: ", nombre;
    Escribir "Promedio: ", promedio;
    Escribir "Resultado: ", resultado;
    Escribir "=====================================";
	
FinSubProceso