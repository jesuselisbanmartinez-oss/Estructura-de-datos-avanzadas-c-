// Implementar una función recursiva que permita convertir un número decimal a binario

#include <iostream>
using namespace std;

void binario(int n)
{
	if (n > 1)
		binario(n / 2);
	cout << n % 2;
}

int main()
{
	int numero;
	cout << "Ingrese un nro.: ";
	cin >> numero;
	cout << "El nro. " << numero << " en binario es: ";
	binario(numero);
	cout << endl;
	return 0;
}

