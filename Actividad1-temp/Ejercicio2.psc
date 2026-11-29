Algoritmo Clasificacion
	Definir i, num, pos, neg, ceros, mayor, menor, suma Como Entero;
	Definir promedio Como Real;
	pos <- 0;
	neg <- 0;
	ceros <- 0;
	suma <- 0;
	Para i<-1 Hasta 10 Hacer
		Escribir 'Numero ', i, ': ';
		Leer num;
		suma <- suma+num;
		Si i=1 Entonces
			mayor <- num;
			menor <- num;
		FinSi
		Si num>mayor Entonces
			mayor <- num;
		FinSi
		Si num<menor Entonces
			menor <- num;
		FinSi
		Si num>0 Entonces
			pos <- pos+1;
		SiNo
			Si num<0 Entonces
				neg <- neg+1;
			SiNo
				ceros <- ceros+1;
			FinSi
		FinSi
	FinPara
	promedio <- suma/10;
	Escribir 'Positivos: ', pos, ' Negativos: ', neg, ' Ceros: ', ceros;
	Escribir 'Mayor: ', mayor, ' Menor: ', menor, ' Promedio: ', promedio;
FinAlgoritmo
