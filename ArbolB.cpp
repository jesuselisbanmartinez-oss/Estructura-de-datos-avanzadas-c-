#include <iostream>
#include "ArbolB.h"
using namespace std;

void imprimir(int e) {
	cout << " " << e;
}


int main()
{
	srand(time(0));
	//Declarando las variables
	ArbolB<int>* arbol = new ArbolB<int>(imprimir);
	//Insertar elementos al arbol
	for (int i = 0; i < 30; i++)
		arbol->insertar(rand() % 100);

	cout << "En-Orden: ";
	arbol->enOrden();
	cout << endl;

	cout << "Pre-Orden";
	arbol->preOrden();
	cout << endl;

	cout << "Post-Orden";
	arbol->postOrden();
	cout << endl;

	cout << "Altura: " << arbol->altura() << endl;
	cout << "Cantidad: " << arbol->cantidad() << endl;

	return 0;
}
