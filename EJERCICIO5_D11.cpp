#include <iostream>
#include <string>
using namespace std;

int contarPalabras(string s) {
    int c=0;
    bool palabra=false;
    for(char x:s){
        if(x!=' ' && !palabra){
            c++;
            palabra=true;
        }
        if(x==' ')
            palabra=false;
    }
    return c;
}

int main() {
    string s;
    getline(cin,s);
    cout<<contarPalabras(s);
}
