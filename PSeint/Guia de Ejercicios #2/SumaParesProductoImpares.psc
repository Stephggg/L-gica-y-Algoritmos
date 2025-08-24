Algoritmo SumaParesProductoImpares
    Definir n, num, i, suma_pares, producto_impares Como Entero;
    
    Escribir "Ingrese la cantidad de números:";
    Leer n;
    
    suma_pares <- 0;
    producto_impares <- 1;
	i = 1;
    
    Para i <- 1 Hasta n Hacer
        Escribir "Ingrese el número ", i, ":";
        Leer num;
        
        Si num % 2 = 0 Entonces
            suma_pares <- suma_pares + num;
        Sino
            producto_impares <- producto_impares * num;
        FinSi
    FinPara
    
    Escribir "La suma de los números pares es:", suma_pares;
    Escribir "El producto de los números impares es:", producto_impares;
    
FinAlgoritmo
