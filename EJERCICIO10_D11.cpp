#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Jugador {
    int id;
    string nombre;
    string posicion;
    int edad;
};

struct Equipo {
    int id;
    string nombre;
    string entrenador;
    vector<Jugador> jugadores;
};

int main() {
    vector<Equipo> equipos;
    int op;

    do{
        cout<<"1 Equipo\n2 Jugador\n3 Listar\n4 Buscar\n5 Eliminar jugador\n6 Filtrar entrenador\n7 Eliminar equipo\n0 Salir\n";
        cin>>op;

        if(op==1){
            Equipo e;
            cin>>e.id>>e.nombre>>e.entrenador;
            equipos.push_back(e);
        }

        if(op==2){
            int id;
            cin>>id;
            for(auto &e:equipos)
                if(e.id==id){
                    Jugador j;
                    cin>>j.id>>j.nombre>>j.posicion>>j.edad;
                    e.jugadores.push_back(j);
                }
        }

        if(op==3){
            for(auto &e:equipos){
                cout<<e.nombre<<endl;
                for(auto &j:e.jugadores)
                    cout<<j.nombre<<" "<<j.posicion<<endl;
            }
        }

        if(op==4){
            int id;
            cin>>id;
            for(auto &e:equipos)
                if(e.id==id)
                    cout<<e.nombre<<" "<<e.entrenador<<endl;
        }

        if(op==5){
            int id;
            cin>>id;
            for(auto &e:equipos)
                for(int i=0;i<e.jugadores.size();i++)
                    if(e.jugadores[i].id==id)
                        e.jugadores.erase(e.jugadores.begin()+i);
        }

        if(op==6){
            string ent;
            cin>>ent;
            for(auto &e:equipos)
                if(e.entrenador==ent)
                    cout<<e.nombre<<endl;
        }

        if(op==7){
            int id;
            cin>>id;
            for(int i=0;i<equipos.size();i++)
                if(equipos[i].id==id)
                    equipos.erase(equipos.begin()+i);
        }

    }while(op!=0);
}
