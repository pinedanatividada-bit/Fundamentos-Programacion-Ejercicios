Algoritmo Ventas
    Definir nombre, respuesta, prodMayor, prodMenor Como Caracter;
    Definir precio, cantidad, subtotal Como Real;
    Definir contador, totalUnidades Como Entero;
    Definir totalVentas, mayor, menor Como Real;
    
    contador <- 0;
    totalUnidades <- 0;
    totalVentas <- 0;
    mayor <- 0;
    menor <- 999999;
    
    Repetir
        Escribir "Nombre del producto: ";
        Leer nombre;
        Escribir "Precio unitario: ";
        Leer precio;
        Escribir "Cantidad vendida: ";
        Leer cantidad;
        
        subtotal <- precio * cantidad;
        Escribir "Subtotal: ", subtotal;
        
        contador <- contador + 1;
        totalUnidades <- totalUnidades + cantidad;
        totalVentas <- totalVentas + subtotal;
        
        Si subtotal > mayor Entonces
            mayor <- subtotal;
            prodMayor <- nombre;
        FinSi
        
        Si subtotal < menor Entonces
            menor <- subtotal;
            prodMenor <- nombre;
        FinSi
        
        Escribir "¿Desea registrar otra venta? (si/no): ";
        Leer respuesta;
    Hasta Que respuesta = "no" O respuesta = "No"
    
    Escribir "--- Reporte ---";
    Escribir "Productos diferentes: ", contador;
    Escribir "Total de unidades: ", totalUnidades;
    Escribir "Importe total: ", totalVentas;
    Escribir "Venta mayor: ", prodMayor, " con ", mayor;
    Escribir "Venta menor: ", prodMenor, " con ", menor;
    Escribir "Promedio por venta: ", totalVentas / contador;
FinAlgoritmo
