#include<iostream>
#include<map>
#include<algorithm>

std::map<std::string, int> map;
int N;

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N;

	for (int i = 0; i < N; i++)
	{
		std::string input;
		std::cin >> input;
		for (int j = 0; j < input.size(); j++)
		{
			if (input[j] == '.')
			{
				std::string tmp = input.substr(j + 1, input.size());
				if (map.find(tmp) == map.end())
				{
					map.insert({tmp,1});
				}
				else
				{
					map[tmp]++;
				}
				break;
			}
		}
	}

	
	

	for (auto i : map)
	{
		std::cout << i.first << " " << i.second << "\n";
	}
}