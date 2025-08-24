Algoritmo MayorDeTres
    Definir num1, num2, num3, mayorr Como Entero;
    
    Escribir "Ingrese el primer número:";
    Leer num1;
    
    Escribir "Ingrese el segundo número:";
    Leer num2;
    
    Escribir "Ingrese el tercer número:";
    Leer num3;
    
    Si num1 > num2 Y num1 > num3 Entonces;
        mayorr <- num1;
    FinSi
    
    Si num2 > num1 Y num2 > num3 Entonces;
        mayorr <- num2;
    FinSi;
    
    Si num3 > num1 Y num3 > num2 Entonces;
        mayorr <- num3;
    FinSi
    
    Escribir "El mayor de los tres números es:", mayorr;
    
FinAlgoritmo
