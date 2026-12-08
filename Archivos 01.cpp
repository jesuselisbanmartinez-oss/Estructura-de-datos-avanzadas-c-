#include <iostream>
#include <fstream>
using namespace std;

int main()
{
	//ESCRITURA DE DATOS
	ofstream fichout("Clientes.txt", ios::out);
	if (!fichout)
		cout << "No es posible crear o abrir el fichero...";
	else
	{
		fichout << 1 << " Juan" << " Perez" << endl;
		fichout << 2 << " Carlos" << " Diaz" << endl;
		fichout << 3 << " Teresa" << " Gonzales" << endl;
		fichout << 4 << " Maria" << " Paredes" << endl;
		fichout << 5 << " Violeta" << " Flores" << endl;
		fichout.close();
	}
}
