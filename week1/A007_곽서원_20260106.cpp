#include <iostream>
#include <string>
using namespace std;


int main()
{
	int k[8];
	int a = 0;

	for (int i = 0; i < 8; i++)
	{
		cin >> k[i];
	}

	for (int i = 0; i < 7; i++)
	{
		if (k[i] < k[i + 1])
		{
			a++;
		}
		else if (k[i] > k[i + 1])
		{
			a--;
		}
	}

	if (a == 7)
	{
		cout << "ascending";
	}
	else if (a == -7)
	{
		cout << "descending";
	}
	else
	{
		cout << "mixed";
	}

}