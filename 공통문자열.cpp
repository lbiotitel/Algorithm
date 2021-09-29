#include<iostream>

using namespace std;

void main()
{
	string arr[3];

	for (int i = 0; i < 3; i++)
	{
		cin >> arr[i];
	}

	for (size_t i = 0; i < 3; i++)
	{
		string str = arr[i];
		for (size_t i = 0; i < str.size(); i++)
		{
			string str2 = "";
			str2 += str[i];
			if (str.find(str2))
			{

			}
		}
	}
}