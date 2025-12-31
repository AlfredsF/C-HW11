#include <iostream>
#include <string>
using namespace std;

void separar(string e) {
    cout<<"Numeros: ";
    for(char c:e)
        if(isdigit(c))
            cout<<c<<" ";
    cout<<"\nOperadores: ";
    for(char c:e)
        if(c=='+'||c=='-'||c=='*'||c=='/')
            cout<<c<<" ";
    cout<<"\nOtros: ";
    for(char c:e)
        if(!isdigit(c) && c!='+' && c!='-' && c!='*' && c!='/')
            cout<<c<<" ";
}

int main() {
    string e;
    getline(cin,e);
    separar(e);
}
