#include <iostream>
#include <string>
using namespace std;

class Celular {
private:
    string marca;
    string modelo;
    int bateria;

public:
    // Constructor
    Celular(string m, string mod, int b) {
        marca = m;
        modelo = mod;
        bateria = b;
    }

    // Método 1
    void llamar(string numero) {
        if (bateria > 0) {
            cout << "Llamando al numero " << numero << " desde el " << marca << " " << modelo << endl;
            bateria -= 10;
        } else {
            cout << "No hay bateria para llamar." << endl;
        }
    }

    // Método 2
    void cargarBateria() {
        bateria = 100;
        cout << "Bateria cargada al 100%." << endl;
    }

    // Método para mostrar estado
    void mostrarInfo() {
        cout << "Celular: " << marca << " " << modelo << " | Bateria: " << bateria << "%" << endl;
    }
};

int main() {
    // Dos objetos
    Celular cel1("Samsung", "S23", 50);
    Celular cel2("iPhone", "14 Pro", 30);

    cel1.mostrarInfo();
    cel1.llamar("555-1234");
    cel1.mostrarInfo();
    cel1.cargarBateria();
    cel1.mostrarInfo();

    cout << "-------------------" << endl;

    cel2.mostrarInfo();
    cel2.llamar("777-8888");
    cel2.mostrarInfo();

    return 0;
}
