// Ejercicio 03 - Implementar un programa para calcular el mayor 
// de los números de un arreglo, usando la programación genérica
#include <iostream>
using namespace std;
template <typename T>
T mayor(T a, T b)
{
	return a > b ? a : b;
}
int main()
{
	//Declarando las variables
	int arreglo[5], i, aux, max;
	//Insertando datos al arreglo
	for (i = 0; i < 5; i++)
	{
		cout << "Ingrese elemento: ";
		cin >> arreglo[i];
	}
	//Calculando el mayor
	aux = 0;
	for (i = 0; i < 5; i++)
	{
		max = mayor<int>(aux, arreglo[i]);
		aux = max;
	}
	cout << "El mayor del arreglo es: " << max << endl;
	return 0;
}
