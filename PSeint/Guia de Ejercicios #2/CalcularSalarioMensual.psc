Algoritmo CalcularSalarioMensual
    Definir horas_trabajadas, valor_hora, salario_mensual Como Real;
    
    Escribir "Ingrese el número de horas trabajadas:";
    Leer horas_trabajadas;
    
    Escribir "Ingrese el valor por hora:";
    Leer valor_hora;
    
    salario_mensual <- horas_trabajadas * valor_hora * 30;
    
    Escribir "El salario mensual es:", salario_mensual;
FinAlgoritmo
