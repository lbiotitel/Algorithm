#include<iostream>
#include<string>

int N;

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);
	std::cin >> N;

	for (int i = 1; i <= N; i++)
	{
		std::string tmp = std::to_string(i);
		int sum = i;
		for (int j = 0; j < tmp.size(); j++)
		{
			sum += tmp[j] - '0';
		}
		if (sum == N)
		{
			std::cout << i;
			exit(0);
		}
	}
	std::cout << "0";
}