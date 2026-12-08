#include <iostream>
#include <fstream>
using namespace std;

int main()
{
	//Declarando las variables
	int n = 0, numero = 0, nota;
	string nombre, apellidos, curso;
	//Ingresamos el nro de datos
	cout << "Ingrese el nro. de alumnos: ";
	cin >> numero;
	//Creamos el fichero
	ofstream fichout("Alumnos.txt", ios::out);
	if (!fichout)
		cout << "No es posible crear o abrir fichero";
	else
	{
		do
		{
			n++;
			cout << "\nDATOS DEL ALUMNO " << n << endl;
			cout << "Ingrese el nombre: "; cin >> nombre;
			cout << "Ingrese el apellidos: "; cin >> apellidos;
			cout << "Ingrese el curso: "; cin >> curso;
			cout << "Ingrese la nota: "; cin >> nota;
			fichout << n << " " << nombre << " " << apellidos << " " << curso << " " << nota << endl;
		} while (n < numero);
		//Cerrar el fichero
		fichout.close();

	}

}
