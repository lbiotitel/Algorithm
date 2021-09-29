#include<iostream>

int N;
std::string arr[51];

void input()
{
	std::cin >> N;

	for (int i = 0; i < N; i++)
	{
		std::cin >> arr[i];
	}
}

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	//입력
	input();

	std::string result = arr[0];

	for (int i = 1; i < N; i++)
	{
		for (int j = 0; j < arr[i].size(); j++)
		{
			std::string str = arr[i];
			if (result[j] != str[j])
			{
				result[j] = '?';
			}
		}
	}

	std::cout << result;

}