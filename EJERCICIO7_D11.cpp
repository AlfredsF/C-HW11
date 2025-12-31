#include <iostream>
#include <string>
using namespace std;

void procesar(string chat[], string hora[], string usuario[], string mensaje[], int n, int &r, int &b) {
    for(int i=0;i<n;i++){
        int p1=chat[i].find("//");
        int p2=chat[i].find("//",p1+2);
        hora[i]=chat[i].substr(0,p1);
        usuario[i]=chat[i].substr(p1+2,p2-p1-2);
        mensaje[i]=chat[i].substr(p2+2);
        if(usuario[i]=="Roberto") r++;
        if(usuario[i]=="Belen") b++;
    }
}

int main() {
    string chat[]={
        "08:15//Roberto//Hola perdida",
        "08:17//Belen//Bien",
        "08:20//Roberto//Salir",
        "08:21//Belen//Permiso",
        "08:22//Roberto//Amiga",
        "08:23//Roberto//Novio"
    };

    string hora[6], usuario[6], mensaje[6];
    int r=0,b=0;

    procesar(chat,hora,usuario,mensaje,6,r,b);

    cout<<"Roberto: "<<r<<endl;
    cout<<"Belen: "<<b<<endl;
}
