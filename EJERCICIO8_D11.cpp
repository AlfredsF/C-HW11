#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Estudiante {
    int id;
    string nombre;
    string carrera;
    float promedio;
};

vector<Estudiante> aprobados(vector<Estudiante> &v) {
    vector<Estudiante> r;
    for(auto &e:v)
        if(e.promedio>=14)
            r.push_back(e);
    return r;
}

int main() {
    vector<Estudiante> estudiantes;
    int op;

    do{
        cout<<"1 Registrar\n2 Listar\n3 Buscar\n4 Actualizar\n5 Eliminar\n6 Aprobados\n0 Salir\n";
        cin>>op;

        if(op==1){
            Estudiante e;
            cin>>e.id>>e.nombre>>e.carrera>>e.promedio;
            estudiantes.push_back(e);
        }

        if(op==2){
            for(auto &e:estudiantes)
                cout<<e.id<<" "<<e.nombre<<" "<<e.carrera<<" "<<e.promedio<<endl;
        }

        if(op==3){
            int id;
            cin>>id;
            for(auto &e:estudiantes)
                if(e.id==id)
                    cout<<e.nombre<<" "<<e.carrera<<" "<<e.promedio<<endl;
        }

        if(op==4){
            int id;
            cin>>id;
            for(auto &e:estudiantes)
                if(e.id==id)
                    cin>>e.nombre>>e.carrera>>e.promedio;
        }

        if(op==5){
            int id;
            cin>>id;
            for(int i=0;i<estudiantes.size();i++)
                if(estudiantes[i].id==id)
                    estudiantes.erase(estudiantes.begin()+i);
        }

        if(op==6){
            vector<Estudiante> a=aprobados(estudiantes);
            for(auto &e:a)
                cout<<e.nombre<<endl;
        }

    }while(op!=0);
}
