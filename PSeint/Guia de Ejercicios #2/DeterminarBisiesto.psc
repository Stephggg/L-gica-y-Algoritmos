Algoritmo DeterminarBisiesto
    Definir anio, bisiesto Como Entero;
    
    Escribir "Ingrese el año:";
    Leer anio;
    
    bisiesto <- 0;
    
    Si anio mod 4 = 0 Entonces;
        Si anio mod 100 <> 0 Entonces
            Escribir "El año no es bisiesto";
        Sino
            Si anio mod 400 = 0 Entonces
                Escribir "El año es bisiesto";
            FinSi
        FinSi
    Sino
        Escribir "El año no es bisiesto";
    FinSi
FinAlgoritmo