Algoritmo Registro
    Definir i, aprobados, reprobados Como Entero;
    Definir nombre Como Caracter;
    Definir cal1, cal2, cal3, promedio, sumaGeneral Como Real;
    
    aprobados <- 0;
    reprobados <- 0;
    sumaGeneral <- 0;
    
    Para i <- 1 Hasta 5 Hacer
        Escribir "Estudiante ", i;
        Escribir "Nombre: ";
        Leer nombre;
        Escribir "Calificacion 1: ";
        Leer cal1;
        Escribir "Calificacion 2: ";
        Leer cal2;
        Escribir "Calificacion 3: ";
        Leer cal3;
        
        promedio <- (cal1 + cal2 + cal3) / 3;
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
        Escribir "";
    FinPara
    
    Escribir "Aprobados: ", aprobados;
    Escribir "Reprobados: ", reprobados;
    Escribir "Promedio general: ", sumaGeneral / 5;
FinAlgoritmo
