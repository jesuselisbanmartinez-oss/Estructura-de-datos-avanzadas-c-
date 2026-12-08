#include <iostream>
#include "ArbolBB.h"
using namespace std;

void imprimir(int e) {
	cout << " " << e;
}

int main()
{
	srand(time(NULL)); // Inicializar la semilla para números aleatorios)
	// Crear un árbol binario de búsqueda de enteros
	ArbolBB<int>* arbol = new ArbolBB<int>(imprimir);
	// Insertar elementos en el árbol
	for (int i=0;i<30;i++)
		arbol->insertar(rand() % 100);

	cout << "En-Orden: ";
	arbol->inOrden();
	cout << endl;

	cout << "Pre-Orden: ";
	arbol->preOrden();
	cout << endl;

	cout << "Post-Orden: "; 
	arbol->postOrden();
	cout << endl;

	cout << "Cantidad de elementos: " << arbol->cantidad() << endl;
	cout << "Altura del arbol: " << arbol->altura() << endl;

	cout << "Minimo: " << arbol->minimo() << endl;
	cout << "Maximo: " << arbol->maximo() << endl;

	cout << "Buscar 50: " << (arbol->buscar(50) ? "Encontrado" : "No encontrado") << endl;
	cout << "Buscar 75: " << (arbol->buscar(75) ? "Encontrado" : "No encontrado") << endl;

	return 0;
}
