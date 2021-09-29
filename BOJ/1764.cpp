#include<iostream>
#include <map>
#include <vector>
#include<algorithm>

int N, M;
std::map<std::string, int> map;
std::vector<std::string> res;


bool compare(std::string& str1, std::string& str2)
{
	int len = std::min(str1.size(), str2.size());
	if (str1[0] == str2[0])
	{
		for (int i = 1; i < len; i++)
		{
			if (str1[i] == str2[i])continue;
			return str1[i] < str2[i];
		}
	}
	else
	{
		return str1[0] < str2[0];
	}
	return str1.size() < str2.size();
}

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N >> M;

	for (int i = 0; i < N; i++)
	{
		std::string input;
		std::cin >> input;
		map.insert({input,1});
	}

	for (int i = 0; i < M; i++)
	{
		std::string input;
		std::cin >> input;
		if (map[input] == 1)
		{
			res.push_back(input);
		}
	}

	std::sort(res.begin(),res.end(),compare);

	std::cout << res.size() << "\n";
	for (int i = 0; i < res.size(); i++)
	{
		std::cout << res[i] << "\n";
	}
}