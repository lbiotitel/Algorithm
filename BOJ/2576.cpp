#include<iostream>
#include<vector>
#include<algorithm>

int N = 7;
std::vector<int> vec;
int sum = 0;

int main()
{
	for (int i = 0; i < N; i++)
	{
		int input;
		std::cin >> input;
		if (input % 2 != 0)
		{
			sum += input;
			vec.push_back(input);
		}
	}

	if (vec.size() == 0)
	{
		std::cout << "-1";
		return 0;
	}
	std::sort(vec.begin(), vec.end());

	
	std::cout << sum << "\n";
	std::cout << vec[0];
}