#include <iostream>
#include <string>

using namespace std;

class Estudiante {
private:
    string nombre;
    int edad;
    string grado;
    float calificacionActual;

public:
    Estudiante(string _nombre, int _edad, string _grado) {
        nombre = _nombre;
        edad = _edad;
        grado = _grado;
        calificacionActual = 0.0;
    }

    void tomarExamen(string materia) {
        cout << "El estudiante " << nombre << " del grado " << grado << " esta rindiendo el examen de " << materia << "..." << endl;
    }

    void recibirCalificacion(float nota) {
        calificacionActual = nota;
        cout << nombre << " ha recibido una calificacion de: " << calificacionActual << endl;
    }
};

int main() {
    Estudiante est1("Ana", 20, "Quinto Semestre");
    Estudiante est2("Luis", 19, "Cuarto Semestre");

    est1.tomarExamen("Algoritmos");
    est1.recibirCalificacion(18.5);

    est2.tomarExamen("Fisica");
    est2.recibirCalificacion(15.0);

    return 0;
}