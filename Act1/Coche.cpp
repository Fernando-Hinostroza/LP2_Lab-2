#include <iostream>
#include <string>

using namespace std;

class Coche {
private:
    string modelo;
    int anio;
    float velocidad;

public:
    Coche(string _modelo, int _anio) {
        modelo = _modelo;
        anio = _anio;
        velocidad = 0.0; // Inicia detenido
    }

    void acelerar(float incremento) {
        velocidad += incremento;
        cout << "El coche " << modelo << " (" << anio << ") ha acelerado. Velocidad actual: " << velocidad << " km/h." << endl;
    }

    void frenar(float decremento) {
        if (velocidad - decremento >= 0) {
            velocidad -= decremento;
        } else {
            velocidad = 0;
        }
        cout << "El coche " << modelo << " ha frenado. Velocidad actual: " << velocidad << " km/h." << endl;
    }
};

int main() {
    Coche cocheNuevo("Toyota Yaris", 2020);
    Coche cocheViejo("Nissan Sentra", 2018);

    cocheNuevo.acelerar(50);
    cocheNuevo.acelerar(20);
    cocheNuevo.frenar(30);

    cocheViejo.acelerar(40);
    cocheViejo.frenar(50); // Se detendrá por completo (0 km/h)

    return 0;
}