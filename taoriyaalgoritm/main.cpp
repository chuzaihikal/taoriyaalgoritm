#include <iostream>
#include "time.h" //для второго задания 
using namespace std;

int main()
{
	//1

	/*
	int const number = 15, a = 1, b = 100;
	int mass[number];
	int min, max;
	srand(time(NULL));
		for (int i = 0; i < number; i++)
		{
			mass[i] = a + rand() % (b - a);
			cout << mass[i] << " ";
		}
	min = mass[0];
	max = mass[0];
	for (int i = 1; i < number; i++)
	{
		if (mass[i] > max)
		{
			max = mass[i];
		}
		if (mass[i] < min)
		{
			min = mass[i];
		}

	}
	cout << "minimum:" << min << ", maximum:" << max;
	return 0;*/

	//2

	int const number = 10;
	int mass[number];
	int a, b, sum, level;
	srand(time(NULL));
	cout << "Enter the start of the range "
		"numbers:\n";
	cin >> a;
	cout << "Enter the end of the range:\n";
	cin >> b;
	cout << "Enter the level value:\n";
	cin >> level;
	for (int i = 0; i < number; i++)
	{
		mass[i] = a + rand() % (b - a);
		cout << mass[i] << " ";
	}
	sum = 0;
	for (int i = 0; i < number; i++)
	{
		if (mass[i] < level)
		{
			sum = sum + mass[i];
		}

	}

	cout << "\nSumma:" << sum;
	return 0;
}
