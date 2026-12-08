#include <iostream>
#include <functional>
using namespace std;

int main()
{
	auto f1 = [](int x, int y) { return x + y; };
	cout << f1(2, 4) << endl;

	function<int(int, int)> f2 = [](int x, int y) { return x + y; };
	cout << f2(5, 7) << endl;

	auto cuadrado = [](int x) { return x * x; }(7);
	cout << cuadrado << endl;
	return 0;
}
