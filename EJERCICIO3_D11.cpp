#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void generarTablero(char t[6][6]) {
    for(int i=0;i<6;i++)
        for(int j=0;j<6;j++)
            t[i][j]='~';

    int fila = rand()%6;
    int col = rand()%4;

    for(int i=0;i<3;i++)
        t[fila][col+i]='B';
}

bool disparar(char t[6][6], int f, int c) {
    return t[f][c]=='B';
}

int main() {
    srand(time(0));
    char tablero[6][6];
    generarTablero(tablero);

    int f,c;
    cout << "Fila: ";
    cin >> f;
    cout << "Columna: ";
    cin >> c;

    if(disparar(tablero,f,c))
        cout << "Tocado";
    else
        cout << "Agua";
}
