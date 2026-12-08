//Implementar una función recursiva que permita invertir un número
//Ejm numero = 754
// Invertido = 457
#include <iostream>
using namespace std;
void Invertir(int nro)
{
	cout << nro % 10;
	if (nro > 10)
		Invertir(nro / 10);
}

int main()
{
   //Declarando las variables
	int nro;
	cout << "Ingrese un nro.: ";
	cin >> nro;
	cout << "NUMERO: " << nro << endl;
	cout << "INVERTIDO: ";
	Invertir(nro);
	cout << endl;
	return 0;
}
