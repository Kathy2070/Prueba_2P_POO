Algoritmo sin_titulo
	Definir opcion, op, i, aprob, reprob Como Entero
	Definir a, b, resultado, suma, promedio, mayor, menor Como Real
	Definir nota Como Real
	Dimension nota[5]
	
	Repetir
		
		Escribir "=== MENU ==="
		Escribir "1. Operaciones basicas"
		Escribir "2. Registro de notas"
		Escribir "3. Salir"
		Leer opcion
		
		Si opcion = 1 Entonces
			Escribir "1. Suma"
			Escribir "2. Resta"
			Escribir "3. Multiplicacion"
			Escribir "4. Division"
			Leer op
			
			Escribir "Ingrese dos numeros:"
			Leer a, b
			
			Segun op Hacer
				1:
					resultado <- a + b
					Escribir "Resultado: ", resultado
				2:
					resultado <- a - b
					Escribir "Resultado: ", resultado
				3:
					resultado <- a * b
					Escribir "Resultado: ", resultado
				4:
					Si b = 0 Entonces
						Escribir "Error: division por cero"
					Sino
						resultado <- a / b
						Escribir "Resultado: ", resultado
					FinSi
			FinSegun
		FinSi
		
		Si opcion = 2 Entonces
			suma <- 0
			aprob <- 0
			reprob <- 0
			
			Para i <- 1 Hasta 5 Hacer
				Escribir "Nota ", i, ": "
				Leer nota[i]
				
				suma <- suma + nota[i]
				
				Si i = 1 Entonces
					mayor <- nota[i]
					menor <- nota[i]
				Sino
					Si nota[i] > mayor Entonces
						mayor <- nota[i]
					FinSi
					Si nota[i] < menor Entonces
						menor <- nota[i]
					FinSi
				FinSi
				
				Si nota[i] >= 7 Entonces
					aprob <- aprob + 1
				Sino
					reprob <- reprob + 1
				FinSi
			FinPara
			
			promedio <- suma / 5
			
			Escribir "Promedio: ", promedio
			Escribir "Mayor: ", mayor
			Escribir "Menor: ", menor
			Escribir "Aprobados: ", aprob
			Escribir "Reprobados: ", reprob
			
		FinSi
		
	Hasta Que opcion = 3
	
	Escribir "Saliendo..."
FinAlgoritmo
