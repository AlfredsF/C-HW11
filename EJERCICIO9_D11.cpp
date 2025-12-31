#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Pelicula {
    int id;
    string titulo;
    string director;
    bool enCartelera;
};

int main() {
    vector<Pelicula> p;
    int op;

    do{
        cout<<"1 Registrar\n2 Listar\n3 Buscar\n4 Cambiar estado\n5 Eliminar\n6 Filtrar\n0 Salir\n";
        cin>>op;

        if(op==1){
            Pelicula x;
            cin>>x.id>>x.titulo>>x.director>>x.enCartelera;
            p.push_back(x);
        }

        if(op==2){
            for(auto &x:p)
                cout<<x.id<<" "<<x.titulo<<" "<<x.director<<" "<<x.enCartelera<<endl;
        }

        if(op==3){
            int id;
            cin>>id;
            for(auto &x:p)
                if(x.id==id)
                    cout<<x.titulo<<" "<<x.director<<endl;
        }

        if(op==4){
            int id;
            cin>>id;
            for(auto &x:p)
                if(x.id==id)
                    x.enCartelera=!x.enCartelera;
        }

        if(op==5){
            int id;
            cin>>id;
            for(int i=0;i<p.size();i++)
                if(p[i].id==id)
                    p.erase(p.begin()+i);
        }

        if(op==6){
            bool e;
            cin>>e;
            for(auto &x:p)
                if(x.enCartelera==e)
                    cout<<x.titulo<<endl;
        }

    }while(op!=0);
}
