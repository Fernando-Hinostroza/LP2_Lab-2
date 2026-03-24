#include <iostream>
#include <string>

using namespace std;

class Tienda {
private:
    string nombre;
    string direccion;
    string tipoDeTienda;
    int stock;

public:
    Tienda(string _nombre, string _direccion, string _tipoDeTienda, int _stockInicial) {
        nombre = _nombre;
        direccion = _direccion;
        tipoDeTienda = _tipoDeTienda;
        stock = _stockInicial;
    }

    void agregarProducto(int cantidad) {
        stock += cantidad;
        cout << "[" << nombre << "] Se agregaron " << cantidad << " productos. Stock actual: " << stock << endl;
    }

    void venderProducto(int cantidad) {
        if (cantidad <= stock) {
            stock -= cantidad;
            cout << "[" << nombre << "] Venta exitosa de " << cantidad << " unidades. Stock restante: " << stock << endl;
        } else {
            cout << "[" << nombre << "] Error: No hay suficiente stock para vender " << cantidad << " unidades." << endl;
        }
    }
};

int main() {
    Tienda tiendaRopa("Moda Plus", "Calle Principal 123", "Ropa", 50);
    Tienda tiendaElec("ElectroTech", "Av. Central 456", "Electrónicos", 10);

    tiendaRopa.venderProducto(5);
    tiendaRopa.agregarProducto(20);

    tiendaElec.venderProducto(15); // Intentar vender más de lo que hay
    tiendaElec.agregarProducto(5);
    tiendaElec.venderProducto(12);

    return 0;
}