#include <iostream>
#include <string>
using namespace std;

struct Vehiculo {
    string marca;
    string modelo;
    int anio;
};

void ingresarVehiculos(Vehiculo v[], int n) {
    for(int i=0;i<n;i++){
        cout << "Marca de vehiculo "<<i+1<<" : ";
        cin >> v[i].marca;
        cout << "Modelo: ";
        cin >> v[i].modelo;
        cout << "Anio: ";
        cin >> v[i].anio;
    }
}

Vehiculo vehiculoMasReciente(Vehiculo v[], int n) {
    Vehiculo r = v[0];
    for(int i=1;i<n;i++)
        if(v[i].anio > r.anio)
            r = v[i];
    return r;
}

int main() {
    Vehiculo vehiculos[5];
    ingresarVehiculos(vehiculos,5);
    Vehiculo r = vehiculoMasReciente(vehiculos,5);
    cout << "Vehiculo mas reciente:\n";
    cout << r.marca << " " << r.modelo << " " << r.anio;
}
