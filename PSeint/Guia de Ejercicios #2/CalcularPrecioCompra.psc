Algoritmo CalcularPrecioCompra
    Definir precio_compra, precio_final Como Real;
    
    Escribir "Ingrese el precio total de la compra:";
    Leer precio_compra;
    
    Si precio_compra > 1000 Entonces;
        precio_final <- precio_compra - (precio_compra * 0.20);
    Sino
        precio_final <- precio_compra;
    FinSi
    
    Escribir "El precio final de la compra es:", precio_final;
FinAlgoritmo
