// Semana 4 - numero primo.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <math.h>
using namespace std;


int main()
{
    cout << "Introduzca un valor para verificar si es primo: ";
    int valor;
    bool es = true;
    cin >> valor;

    for (int i = 2; i <= sqrt(valor); i++)
    {
        if (valor % i == 0) {
            cout << "El numero " << valor << " no es primo.";
            es = false;
            break;
        }
       

    }
    if (es)
    {
        cout << "El numero " << valor << " es primo.";
    }


}
