
#include <iostream>
#include "CGrafo.h"
using namespace std;

int main()
{
	//Crear el grafo
	CGrafo<int>* G = new CGrafo<int>();

	//Agregar Vertices
	G->AgregarVertice(3);	//índice = 0
	G->AgregarVertice(16);	//índice = 1
	G->AgregarVertice(35);	//índice = 2
	G->AgregarVertice(12);	//índice = 3

	//Agregar los arcos
	G->AgregarArco(0, 1);	//índice = 0
	G->ModificarArco(0, 0, 10);

	G->AgregarArco(0, 3);	//índice = 1
	G->ModificarArco(0, 1, 20);

	G->AgregarArco(1, 2);	//índice = 0
	G->ModificarArco(1, 0, 30);

	G->AgregarArco(2, 0);	//índice = 0
	G->ModificarArco(2, 0, 40);

	//Imprimir los vertices con sus arcos
	for (int i = 0; i < G->CantidadVertices(); i++)
	{
		cout << "Vertice: " << G->ObtenerVertice(i) << endl;
		for (int j = 0; j < G->CantidadArcos(i); j++)
		{
			cout << "Arco -> " << G->ObtenerArco(i, j) << " ";
		}
		cout << endl;
	}
	cin.get();
	return 0;
}
