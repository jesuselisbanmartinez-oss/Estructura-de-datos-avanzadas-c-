#include <iostream>
using namespace std;

int Factorial(int n)
{
    if (n == 0)
        return 1;
    else
        return n * Factorial(n - 1);
}

int main()
{
    int numero;
    cout << "Ingrese un nro.: ";
    cin >> numero;
    cout << "El factorial del numero " << numero << " es: " << Factorial(numero);
    cout << endl;
    return 0;
}
