#include <iostream>
using namespace std;
template <typename T>
class CCuadrado
{
private:
	T lado;
public:
	CCuadrado(T lado);
	~CCuadrado(){}
	T Area();
};
//IMPLEMENTACIÓN
template <typename T>
CCuadrado<T>::CCuadrado(T lado)
{
	this->lado = lado;
}

template <typename T>
T CCuadrado<T>::Area()
{
	return lado * lado;
}

int main()
{
	CCuadrado<int> C(10);
	cout << "El area del cuadrado es: " << C.Area() << endl;
	return 0;
}
