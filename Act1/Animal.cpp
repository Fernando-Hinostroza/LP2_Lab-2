#include <iostream>
#include <string>

using namespace std;

class Animal {
private:
    string nombre;
    int edad;
    string tipo;

public:
    // Constructor
    Animal(string _nombre, int _edad, string _tipo) {
        nombre = _nombre;
        edad = _edad;
        tipo = _tipo;
    }

    void alimentar() {
        cout << "Alimentando a " << nombre << " el " << tipo << "." << endl;
    }

    void hacerSonido() {
        if (tipo == "Perro") {
            cout << nombre << " dice: Guau guau!" << endl;
        } else if (tipo == "Gato") {
            cout << nombre << " dice: Miau miau!" << endl;
        } else if (tipo == "Caballo") {
            cout << nombre << " dice: Hiii hiii!" << endl;
        } else {
            cout << nombre << " hace un sonido desconocido." << endl;
        }
    }
};

int main() {
    // Instanciando objetos
    Animal perro("Max", 3, "Perro");
    Animal gato("Luna", 2, "Gato");
    Animal caballo("Tiro Blanco", 5, "Caballo");

    // Probando métodos
    perro.alimentar();
    perro.hacerSonido();
    
    gato.alimentar();
    gato.hacerSonido();
    
    caballo.hacerSonido();

    return 0;
}