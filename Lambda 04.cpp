//LAMBDA ANIDADO
#include <iostream>
using namespace std;
int main()
{
	int DuplicarDosVeces = 
		[](int x) {
		return ([](int y) { return y * 2; }(x)*2);
		}(5);

	cout << "Duplicar 2 veces el (5) => " << DuplicarDosVeces << endl;
}
