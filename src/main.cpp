#include <iostream>
#include <string>

using namespace std;

const int MAX_ALUMNOS = 10;

void registrarAlumno(string nombres[], int edades[], double promedios[], int &cantidad);
void mostrarTodos(const string nombres[], const int edades[], const double promedios[], int cantidad);
int buscarAlumno(const string nombres[], int cantidad, const string &nombre);
void buscarAlumnoPorNombre(const string nombres[], const int edades[], const double promedios[], int cantidad);
void eliminarAlumno(string nombres[], int edades[], double promedios[], int &cantidad);
void modificarAlumno(string nombres[], int edades[], double promedios[], int cantidad);
void intercambiarAlumnos(string nombres[], int edades[], double promedios[], int cantidad);
void menu(string nombres[], int edades[], double promedios[], int &cantidad);

int main() {
    string nombres[MAX_ALUMNOS];
    int edades[MAX_ALUMNOS];
    double promedios[MAX_ALUMNOS];
    int cantidad = 0;

    menu(nombres, edades, promedios, cantidad);
    return 0;
}

void registrarAlumno(string nombres[], int edades[], double promedios[], int &cantidad) {
    if (cantidad >= MAX_ALUMNOS) {
        cout << "No hay espacio para mas alumnos.\n";
        return;
    }

    cin.ignore();
    cout << "Nombre: ";
    getline(cin, nombres[cantidad]);
    cout << "Edad: ";
    cin >> edades[cantidad];
    cin.ignore();

    double cal1 = 0.0, cal2 = 0.0, cal3 = 0.0;
    cout << "Calificacion 1: ";
    cin >> cal1;
    cout << "Calificacion 2: ";
    cin >> cal2;
    cout << "Calificacion 3: ";
    cin >> cal3;
    promedios[cantidad] = (cal1 + cal2 + cal3) / 3.0;

    cantidad++;
    cout << "Alumno registrado (" << cantidad << "/" << MAX_ALUMNOS << ").\n";
}

void mostrarTodos(const string nombres[], const int edades[], const double promedios[], int cantidad) {
    if (cantidad == 0) {
        cout << "No hay alumnos registrados.\n";
        return;
    }

    cout << "\n--- Listado de alumnos ---\n";
    for (int i = 0; i < cantidad; i++) {
        cout << i + 1 << ". " << nombres[i]
             << " | Edad: " << edades[i]
             << " | Promedio: " << promedios[i] << "\n";
    }
}

int buscarAlumno(const string nombres[], int cantidad, const string &nombre) {
    for (int i = 0; i < cantidad; i++) {
        if (nombres[i] == nombre) {
            return i;
        }
    }
    return -1;
}

void buscarAlumnoPorNombre(const string nombres[], const int edades[], const double promedios[], int cantidad) {
    if (cantidad == 0) {
        cout << "No hay alumnos registrados.\n";
        return;
    }

    cin.ignore();
    string nombre;
    cout << "Nombre a buscar: ";
    getline(cin, nombre);

    int pos = buscarAlumno(nombres, cantidad, nombre);
    if (pos == -1) {
        cout << "Alumno no encontrado.\n";
        return;
    }

    cout << "\n--- Alumno encontrado ---\n";
    cout << "Nombre: " << nombres[pos] << "\n";
    cout << "Edad: " << edades[pos] << "\n";
    cout << "Promedio: " << promedios[pos] << "\n";
}

void eliminarAlumno(string nombres[], int edades[], double promedios[], int &cantidad) {
    if (cantidad == 0) {
        cout << "No hay alumnos registrados.\n";
        return;
    }

    cin.ignore();
    string nombre;
    cout << "Nombre del alumno a eliminar: ";
    getline(cin, nombre);

    int pos = buscarAlumno(nombres, cantidad, nombre);
    if (pos == -1) {
        cout << "Alumno no encontrado.\n";
        return;
    }

    for (int i = pos; i < cantidad - 1; i++) {
        nombres[i] = nombres[i + 1];
        edades[i] = edades[i + 1];
        promedios[i] = promedios[i + 1];
    }
    cantidad--;

    cout << "Alumno eliminado correctamente.\n";
}

void modificarAlumno(string nombres[], int edades[], double promedios[], int cantidad) {
    if (cantidad == 0) {
        cout << "No hay alumnos registrados.\n";
        return;
    }

    cin.ignore();
    string nombre;
    cout << "Nombre del alumno a modificar: ";
    getline(cin, nombre);

    int pos = buscarAlumno(nombres, cantidad, nombre);
    if (pos == -1) {
        cout << "Alumno no encontrado.\n";
        return;
    }

    cout << "Nuevo nombre: ";
    getline(cin, nombres[pos]);
    cout << "Nueva edad: ";
    cin >> edades[pos];
    cin.ignore();

    double cal1 = 0.0, cal2 = 0.0, cal3 = 0.0;
    cout << "Nueva calificacion 1: ";
    cin >> cal1;
    cout << "Nueva calificacion 2: ";
    cin >> cal2;
    cout << "Nueva calificacion 3: ";
    cin >> cal3;
    promedios[pos] = (cal1 + cal2 + cal3) / 3.0;

    cout << "Alumno modificado correctamente.\n";
}

void intercambiarAlumnos(string nombres[], int edades[], double promedios[], int cantidad) {
    if (cantidad < 2) {
        cout << "Se necesitan al menos dos alumnos para intercambiar.\n";
        return;
    }

    int a = 0, b = 0;
    cout << "Posicion del primer alumno (1-" << cantidad << "): ";
    cin >> a;
    cout << "Posicion del segundo alumno (1-" << cantidad << "): ";
    cin >> b;

    if (a < 1 || a > cantidad || b < 1 || b > cantidad) {
        cout << "Posiciones invalidas.\n";
        return;
    }

    int i = a - 1;
    int j = b - 1;

    cout << "Se intercambiaran " << nombres[i] << " con " << nombres[j] << "\n";

    string nombreTemp = nombres[i];
    int edadTemp = edades[i];
    double promedioTemp = promedios[i];

    nombres[i] = nombres[j];
    edades[i] = edades[j];
    promedios[i] = promedios[j];

    nombres[j] = nombreTemp;
    edades[j] = edadTemp;
    promedios[j] = promedioTemp;

    cout << "Alumnos intercambiados correctamente.\n";
}

void menu(string nombres[], int edades[], double promedios[], int &cantidad) {
    int opcion = 0;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1 Registrar alumno\n";
        cout << "2 Mostrar todos los alumnos\n";
        cout << "3 Buscar alumno por nombre\n";
        cout << "4 Eliminar alumno\n";
        cout << "5 Modificar alumno\n";
        cout << "6 Intercambiar dos alumnos\n";
        cout << "7 Salir\n";
        cout << "Selecciona una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: registrarAlumno(nombres, edades, promedios, cantidad); break;
            case 2: mostrarTodos(nombres, edades, promedios, cantidad); break;
            case 3: buscarAlumnoPorNombre(nombres, edades, promedios, cantidad); break;
            case 4: eliminarAlumno(nombres, edades, promedios, cantidad); break;
            case 5: modificarAlumno(nombres, edades, promedios, cantidad); break;
            case 6: intercambiarAlumnos(nombres, edades, promedios, cantidad); break;
            case 7: cout << "Saliendo del sistema...\n"; break;
            default: cout << "Opcion invalida.\n"; break;
        }
    } while (opcion != 7);
}
