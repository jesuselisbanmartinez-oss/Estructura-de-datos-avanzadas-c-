#include <iostream>
#include <vector>
using namespace std;

#include "BinarySearch.h"

int main()
{
	vector<int> A = { 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15 };
	BinarySearch<int> bs;
	int resp = bs.binarySearchModificado(A, 11);
	cout << "Se encuentra en el indice: " << resp;
	cin.get();
	return 0;
}

