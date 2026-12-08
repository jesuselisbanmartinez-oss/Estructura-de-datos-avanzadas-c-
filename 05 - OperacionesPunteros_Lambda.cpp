#include <iostream>

using namespace std;
float sumar(float a, float b) { return a + b; }
float restar(float a, float b) { return a - b; }

int main() {
	//Lambdas
	auto s = [](float a, float b)->float {return a + b;};
	auto r = [](float a, float b)->float {return a - b;};

	//Puntero a función
	float(*operacion)(float x, float y);
	//Puntero a función usando lambda
	using Puntf = float(*)(float x, float y);
	Puntf fop;
	
	int op = 1;
	switch (op)
	{
	case 1:
		operacion = sumar;
		fop = s;
		break;
	case 2:
		operacion = restar; 
		fop = r;
		break;

	default:
		break;
	}
	cout << "El resultado de la operacion es:" << (*operacion)(12.5, 12.5)<<endl;

	cout << "El resultado de la operacion usando lambda es:" << (*fop)(12.5, 12.5) << endl;
	
	
	
	
	system("pause");
	return 0;
}