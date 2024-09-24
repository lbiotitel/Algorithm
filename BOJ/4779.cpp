#include<iostream>
#include<string>
#include<cmath>
using namespace std;


string solve(int k)
{
	if(k == 0)
	{
		return "-";
	}
	string blankString = "";
	int blank = pow(3,k - 1);
	for(int i = 0; i < blank; i++)
		blankString += ' ';

	return solve(k - 1) + blankString + solve(k - 1);
}


int main()
{
	while(true)
	{
		int number;
		cin >> number;
		if(cin.eof())break;
		cout << solve(number) << "\n";
	}
}