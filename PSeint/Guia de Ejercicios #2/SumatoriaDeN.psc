Algoritmo SumatoriaDeN
    Definir n, num, sumatoria, i Como Entero;
    
    Escribir "Ingrese la cantidad de números a sumar:";
    Leer n;
    
    sumatoria = 0;
    i = 1;
	
    Para i = 1 Hasta n Hacer
        Escribir "Ingrese el número ", i, ":";
        Leer num;
        sumatoria <- sumatoria + num;
    FinPara
    
    Escribir "La sumatoria de los ", n, " números ingresados es:", sumatoria;
    
FinAlgoritmo
