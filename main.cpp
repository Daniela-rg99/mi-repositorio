/******************************************************************************

Autor: Daniela Ramirez
Fecha: 30/03/2026
Descripcion: El código realiza el cálculo de la edad de una persona para determinar si es o no mayor de edad

*******************************************************************************/
#include <iostream>

using namespace std;
int main() {
    string nombre;
    int edad;
    
    cout << "Ingresa tu nombre:";
    cin >> nombre;
    
    cout << "Ingresa tu edad: ";
    cin >> edad;
    
    if (edad >=18 ){
        cout << "Bienvenido, eres mayor de edad. " << endl;
    } else {
        cout << "Bienvenido, eres menor de edad." << endl;
    }
    return 0;
}