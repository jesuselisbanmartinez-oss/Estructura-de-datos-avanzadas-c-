#include <iostream>
#include <fstream>
using namespace std;
int main()
{
   //Creamos la variable de archivo
	ifstream nomArch;
	int nota;
	//Apertura del archivo
	nomArch.open("Notas.txt", ios::in);
	if (nomArch.is_open())
	{
		while (nomArch >> nota)
		{
			cout << nota << endl;
		}
		nomArch.close();
	}
	return 0;
}

