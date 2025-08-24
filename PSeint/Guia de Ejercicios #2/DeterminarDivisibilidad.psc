Algoritmo DeterminarDivisibilidad
    Definir num, divisor Como Entero;
    
    Escribir "Ingrese el número:";
    Leer num;
    
    Escribir "Ingrese el divisor:";
    Leer divisor;
    
    Si num % divisor = 0 Entonces
        Escribir "El número ", num, " es divisible por ", divisor;
    Sino
        Escribir "El número ", num, " NO es divisible por ", divisor;
    FinSi
FinAlgoritmo
