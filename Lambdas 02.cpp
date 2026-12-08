#include <iostream>
using namespace std;

int main()
{
    int sum = [](int x, int y) { return x + y; }(5,4);
    auto mult = [](int x, int y) { return x * y; };
    cout << "Suma(5,4) => " << sum << endl;
    cout << "Mult(5,4) => " << mult(5, 4) << endl;
    return 0;
}

