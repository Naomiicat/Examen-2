#include <iostream>
#include <string>
using namespace std;

const int MAX = 5;

// Arreglos para pacientes
string nombres[MAX];
string cedulas[MAX];
string celulares[MAX];
int edades[MAX];

// Arreglos para citas
string medicos[4] = {"Dr. Salazar", "Dra. Fuentes", "Dr. Calvo", "Dra. Rodriguez"};
string citas[MAX];

int totalPacientes = 0;

// Registrar pacientes
void registrarPaciente() {
    if (totalPacientes >= MAX) {
        cout << "Base de datos llena.\n";
        return;
    }

    cout << "\n--- Registro de Paciente ---\n";
    cout << "Nombre: ";
    cin >> nombres[totalPacientes];

    cout << "Cedula: ";
    cin >> cedulas[totalPacientes];

    cout << "Celular: ";
    cin >> celulares[totalPacientes];

    cout << "Edad: ";
    cin >> edades[totalPacientes];

    // Validación simple
    if (nombres[totalPacientes] == "" || cedulas[totalPacientes] == "") {
        cout << "Error: Datos incorrectos\n";
        return;
    }

    cout << "Datos guardados correctamente.\n";
    totalPacientes++;
}

// Función para asignar cita
void asignarCita() {
    if (totalPacientes == 0) {
        cout << "No hay pacientes registrados.\n";
        return;
    }

    int paciente, medico;
    cout << "\n--- Asignacion de Cita ---\n";

    // Mostrar pacientes
    for (int i = 0; i < totalPacientes; i++) {
        cout << i << ". " << nombres[i] << endl;
    }

    cout << "Seleccione paciente: ";
    cin >> paciente;

    // Mostrar médicos
    cout << "\nLista de medicos:\n";
    for (int i = 0; i < 4; i++) {
        cout << i << ". " << medicos[i] << endl;
    }

    cout << "Seleccione medico: ";
    cin >> medico;

    string fecha;
    cout << "Ingrese fecha de la cita: ";
    cin >> fecha;

    citas[paciente] = medicos[medico] + " - " + fecha;

    cout << "Cita asignada correctamente.\n";

    // Recordatorio automático
    cout << "\n--- Recordatorio ---\n";
    cout << "Enviando notificacion a " << nombres[paciente] << endl;
    cout << "Opciones: Correo / SMS / WhatsApp\n";
    cout << "Cita con " << medicos[medico] << " en fecha " << fecha << endl;
}

	// Mostrar citas
void mostrarCitas() {
    cout << "\n--- Lista de Citas ---\n";
    for (int i = 0; i < totalPacientes; i++) {
        cout << nombres[i] << " -> " << citas[i] << endl;
    }
}

	// Menú principal
int main() {
    int opcion;

    do {
        cout << "\n=== SISTEMA DE CITAS ===\n";
        cout << "1. Registrar paciente\n";
        cout << "2. Asignar cita\n";
        cout << "3. Mostrar citas\n";
        cout << "4. Salir\n";
        cout << "Seleccione opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                registrarPaciente();
                break;
            case 2:
                asignarCita();
                break;
            case 3:
                mostrarCitas();
                break;
            case 4:
                cout << "Fin del sistema.\n";
                break;
            default:
                cout << "Opcion invalida.\n";
        }

    } while (opcion != 4);

    return 0;
}
