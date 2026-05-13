#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;

// Función para operaciones básicas
void operaciones() {
    float a, b;
    int opcion;

    cout << "\n--- OPERACIONES BASICAS ---\n";
    cout << "1. Suma\n2. Resta\n3. Multiplicacion\n4. Division\n";
    cin >> opcion;

    cout << "Ingrese dos numeros: ";
    cin >> a >> b;

    switch(opcion) {
        case 1: cout << "Resultado: " << a + b << endl; break;
        case 2: cout << "Resultado: " << a - b << endl; break;
        case 3: cout << "Resultado: " << a * b << endl; break;
        case 4:
            if (b == 0) cout << "Error: Division por cero\n";
            else cout << "Resultado: " << a / b << endl;
            break;
        default:
            cout << "Opcion invalida\n";
    }
}

// Guardar en archivo
void guardar(string nombre, float prom, float mayor, float menor, int aprob, int reprob) {
    ofstream archivo("resultados.txt", ios::app);

    time_t now = time(0);
    char* fecha = ctime(&now);

    archivo << "Estudiante: " << nombre << endl;
    archivo << "Fecha: " << fecha;
    archivo << "Lenguaje: C++\n";
    archivo << "Promedio: " << prom << endl;
    archivo << "Mayor: " << mayor << endl;
    archivo << "Menor: " << menor << endl;
    archivo << "Aprobados: " << aprob << endl;
    archivo << "Reprobados: " << reprob << endl;
    archivo << "----------------------\n";

    archivo.close();

    cout << "\nDatos guardados en resultados.txt\n";
}

// Función para registrar estudiante completo
void registrarEstudiante() {
    string nombre;
    float notas[5];
    float prom = 0, mayor = 0, menor = 0;
    int aprob = 0, reprob = 0;
    float suma = 0;

    cin.ignore();
    cout << "\nIngrese nombre del estudiante: ";
    getline(cin, nombre);

    cout << "\n--- INGRESO DE NOTAS ---\n";

    for(int i = 0; i < 5; i++) {
        cout << "Nota " << i+1 << ": ";
        cin >> notas[i];

        suma += notas[i];

        if (i == 0) {
            mayor = menor = notas[i];
        } else {
            if (notas[i] > mayor) mayor = notas[i];
            if (notas[i] < menor) menor = notas[i];
        }

        if (notas[i] >= 7) aprob++;
        else reprob++;
    }

    prom = suma / 5;

    cout << "\nPromedio: " << prom;
    cout << "\nMayor: " << mayor;
    cout << "\nMenor: " << menor;
    cout << "\nAprobados: " << aprob;
    cout << "\nReprobados: " << reprob << endl;

    // Guardar automáticamente
    guardar(nombre, prom, mayor, menor, aprob, reprob);
}

int main() {
    int opcion;

    do {
        cout << "\n=== MENU ===\n";
        cout << "1. Operaciones basicas\n";
        cout << "2. Registrar estudiante\n";
        cout << "3. Salir\n";
        cin >> opcion;

        switch(opcion) {
            case 1:
                operaciones();
                break;
            case 2:
                registrarEstudiante();
                break;
            case 3:
                cout << "Saliendo...\n";
                break;
            default:
                cout << "Opcion invalida\n";
        }

    } while(opcion != 3);

    return 0;
}