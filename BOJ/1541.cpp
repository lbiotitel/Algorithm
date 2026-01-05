#include<iostream>
#include<algorithm>
#include<string>
using namespace std;

int main()
{
	string input;
	cin >> input;

	int sum = 0;
	string save;
	bool minus = false;

	for (int i = 0; i < input.size(); i++)
	{
		if (input[i] == '+' || input[i] == '-')
		{
			if (minus)
				sum -= stoi(save);
			else
				sum += stoi(save);
            
			if (input[i] == '-')minus = true;
			save = "";
		}
		else
		{
			save += input[i];
		}
	}
	if(minus) sum -= atoi(save.c_str());
	else sum += atoi(save.c_str());
	
	std::cout << sum;
}