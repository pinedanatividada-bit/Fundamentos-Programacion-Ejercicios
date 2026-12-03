Algoritmo Ventas
  Definir nombre, respuesta, prodMayor, prodMenor, lista Como Caracter;
  Definir precio, subtotal, totalVentas, mayor, menor Como Real;
  Definir cantidad, contador, distintos, totalUnidades, k Como Entero;
  Definir nuevo Como Logico;
  Dimension lista[100];

  contador <- 0;
  distintos <- 0;
  totalUnidades <- 0;
  totalVentas <- 0;
  mayor <- 0;
  menor <- 0;

  Repetir
    Escribir "Nombre del producto: ";
    Leer nombre;
    Repetir
      Escribir "Precio unitario: ";
      Leer precio;
    Hasta Que precio > 0
    Repetir
      Escribir "Cantidad vendida: ";
      Leer cantidad;
    Hasta Que cantidad > 0

    subtotal <- precio * cantidad;
    Escribir "Subtotal: ", subtotal;

    contador <- contador + 1;
    totalUnidades <- totalUnidades + cantidad;
    totalVentas <- totalVentas + subtotal;

    nuevo <- Verdadero;
    Para k <- 1 Hasta distintos Hacer
      Si lista[k] = nombre Entonces
        nuevo <- Falso;
      FinSi
    FinPara
    Si nuevo Y distintos < 100 Entonces
      distintos <- distintos + 1;
      lista[distintos] <- nombre;
    FinSi

    Si contador = 1 O subtotal > mayor Entonces
      mayor <- subtotal;
      prodMayor <- nombre;
    FinSi
    Si contador = 1 O subtotal < menor Entonces
      menor <- subtotal;
      prodMenor <- nombre;
    FinSi

    Escribir "Desea registrar otra venta? (si/no): ";
    Leer respuesta;
  Hasta Que respuesta <> "si" Y respuesta <> "Si"

  Escribir "--- Reporte ---";
  Escribir "Ventas registradas: ", contador;
  Escribir "Productos diferentes: ", distintos;
  Escribir "Total de unidades: ", totalUnidades;
  Escribir "Importe total: ", totalVentas;
  Escribir "Venta mayor: ", prodMayor, " con ", mayor;
  Escribir "Venta menor: ", prodMenor, " con ", menor;
  Escribir "Promedio por venta: ", totalVentas / contador;
FinAlgoritmo
