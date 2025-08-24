Algoritmo ConvertirHorasAMinutosYSegundos
    Definir horas, minutos, segundoss Como Entero;
	
    Escribir "Ingrese la cantidad de horas:";
    Leer horas;
	
    minutos <- horas * 60;
    segundoss <- horas * 3600;
	
    Escribir "Equivalente en minutos:", minutos;
    Escribir "Equivalente en segundos:", segundoss;
FinAlgoritmo
