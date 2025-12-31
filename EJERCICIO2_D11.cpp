#include <iostream>
using namespace std;

void llenarMatriz(int m[4][6]) {
    for(int i=0;i<4;i++)
        for(int j=0;j<6;j++){
            cout << "Nivel [" << i << "][" << j << "]: ";
            cin >> m[i][j];
        }
}

float promedio(int m[4][6]) {
    int suma=0;
    for(int i=0;i<4;i++)
        for(int j=0;j<6;j++)
            suma += m[i][j];
    return suma / 24.0;
}

int main() {
    int matriz[4][6];
    llenarMatriz(matriz);
    cout << "Promedio de dulzura: " << promedio(matriz);
}
