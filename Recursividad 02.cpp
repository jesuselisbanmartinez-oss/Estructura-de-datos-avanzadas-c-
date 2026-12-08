//Implementar una funcion recursiva para sumar los "n"  primeros numeros naturales
//Ejm: n = 5
//suma = 5 + 4 + 3 + 2 + 1

#include <iostream>
using namespace std;

int Sumatoria(int n)
{
    if (n == 0)
        return 0;
    else
        return n + Sumatoria(n - 1);
}

int main()
{
    int numero;
    cout << "Ingrese un nro.: ";
    cin >> numero;
    cout << "La suma de los " << numero << " primeros numeros es: " << Sumatoria(numero) << endl;
    return 0;
}
