#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct PocionMagica {
    string nombre;
    vector<string> ingredientes;
    int tiempo;
    string efecto;
};

void ingresarPociones(vector<PocionMagica> &p) {
    for(int i=0;i<3;i++){
        PocionMagica x;
        int n;
        cout<<"Nombre: ";
        cin>>x.nombre;
        cout<<"Cantidad ingredientes: ";
        cin>>n;
        for(int j=0;j<n;j++){
            string ing;
            cin>>ing;
            x.ingredientes.push_back(ing);
        }
        cout<<"Tiempo: ";
        cin>>x.tiempo;
        cout<<"Efecto: ";
        cin>>x.efecto;
        p.push_back(x);
    }
}

void buscarIngrediente(vector<PocionMagica> &p, string ing) {
    for(auto &x:p)
        for(auto &i:x.ingredientes)
            if(i==ing)
                cout<<x.nombre<<endl;
}

int main() {
    vector<PocionMagica> pociones;
    ingresarPociones(pociones);
    string ing;
    cout<<"Ingrediente a buscar: ";
    cin>>ing;
    buscarIngrediente(pociones,ing);
}
