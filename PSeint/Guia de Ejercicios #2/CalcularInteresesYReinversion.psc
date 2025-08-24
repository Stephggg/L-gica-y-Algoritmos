Algoritmo CalcularInteresesYReinversion
    Definir inversion, intereses, tasa_interes, monto_final Como Real;
    
    Escribir "Ingrese la cantidad de dinero invertida en el banco:";
    Leer inversion;
    
    Escribir "Ingrese el porcentaje de la tasa de interés anual:";
    Leer tasa_interes;
    
    intereses <- inversion * (tasa_interes / 100);
    
    Si intereses > 7000 Entonces
        monto_final <- inversion + intereses;
        Escribir "Los intereses generados son:", intereses;
        Escribir "Los intereses superan los $7000. El monto final en la cuenta es:", monto_final;
    Sino
        Escribir "Los intereses generados son:", intereses;
        Escribir "Los intereses no superan los $7000. No se reinvertirán.";
    FinSi
    
FinAlgoritmo
