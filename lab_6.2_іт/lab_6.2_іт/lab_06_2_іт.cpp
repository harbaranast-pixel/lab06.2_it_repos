#include <iostream>
#include  <time.h>
#include <iomanip>

using namespace std;

void Create(int* a, int size, const int Low, const int High)
{
	for (int i = 0; i < size; i++)
		a[i] = Low + rand() % (High - Low + 1);
}

void Print(int* a, const int size)
{
	for (int i = 0; i < size; i++)
		cout << setw(4) << a[i];
	cout << endl;
}

int Count(int* a, int n)
{
	int count = 0;

	for (int i = 0; i < n; i++)
		if (a[i] % 2 != 0) {
			count++;
			a[i] = 0;
		}

	return count;
}

int main()
{
	srand((unsigned)time(NULL));

	int n;
	cout << "n= "; cin >> n;

	int* a = new int[n];
	int Low = -50;
	int High = 50;


	Create(a,n, Low, High);
	cout << "-------------------------------------------------------------------------------------------------" << endl;
	Print(a, n);
	cout << "-------------------------------------------------------------------------------------------------" << endl;

	int iCount = Count(a, n);

	cout << "The amount: " << iCount << endl;

	cout << "-------------------------------------------------------------------------------------------------" << endl;
	Print(a, n);
	cout << "-------------------------------------------------------------------------------------------------" << endl;


	delete[] a;
	return 0;
}