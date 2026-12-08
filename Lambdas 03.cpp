//Implementar un programa usando expresiones lambda para calcular 
//las 4 operaciones matematicas, dados 2 numeros.
#include <iostream>
using namespace std;

int main()
{
    //Definimos las expresiones lambdas
    auto suma       = [](int x, int y) { return x + y; };
    auto resta      = [](int x, int y) { return x - y; };
    auto producto   = [](int x, int y) { return x * y; };
    auto cociente   = [](int x, int y) { return x / y; };
    auto modulo     = [](int x, int y) { return x % y; };

    int nro1, nro2;
    cout << "Ingrese el nro1.: "; cin >> nro1;
    cout << "Ingrese el nro2.: "; cin >> nro2;
    cout << "Suma       (" << nro1 << ", " << nro2 << ") => " << suma(nro1, nro2) << endl;
    cout << "Resta      (" << nro1 << ", " << nro2 << ") => " << resta(nro1, nro2) << endl;
    cout << "Producto   (" << nro1 << ", " << nro2 << ") => " << producto(nro1, nro2) << endl;
    cout << "Cociente   (" << nro1 << ", " << nro2 << ") => " << cociente(nro1, nro2) << endl;
    cout << "Modulo     (" << nro1 << ", " << nro2 << ") => " << modulo(nro1, nro2) << endl;
    return 0;
}

