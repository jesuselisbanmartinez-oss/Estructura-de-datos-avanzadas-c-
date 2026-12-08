#include <iostream>
using namespace std;
void SelectionSort(int *v, int n)
{
	int pMenor, menor;
	for (int i = 0; i < n - 1; i++)
	{
		menor = v[i];
		pMenor = i;
		for (int j = i + 1; j < n; ++j)
		{
			if (v[j] < menor)
			{
				menor = v[j];
				pMenor = j;
			}
		}

		if (pMenor != i)
		{
			int temp = v[pMenor];
			v[pMenor] = v[i];
			v[i] = temp;
		}
	}
}

void print(int* v, int n)
{
	for (int i = 0; i < n; ++i)
		cout << " " << v[i];
	cout << endl;
}

int main()
{
	srand(time(0));
	int n = 10;
	int* v = new int[n];
	for (int i = 0; i < 10; i++)
	{
		v[i] = (rand() % 100);
		cout << " " << v[i];
	}
	cout << endl;
	SelectionSort(v, n);
	print(v, n);
	
	return 0;
}

