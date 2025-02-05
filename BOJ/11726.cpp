#include<iostream>

using namespace std;

int n;

int main()
{
	cin >> n;
	
	int first = 1;
	int second = 2;

	for(int i = 3; i <= n; i++)
	{
		int tmp = (first + second) % 10007;
		first = second;
		second = tmp;
	}
	
	if(n == 1)second = first;
	cout << second;
}
