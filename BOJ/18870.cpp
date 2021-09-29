#include<iostream>
#include<map>
#include<algorithm>
#include<set>

std::map<int, int> map;
std::set<int> set;
int backup[1000001];
int N;

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);
	
	std::cin >> N;

	for (int i = 0; i < N; i++)
	{
		int input;
		std::cin >> input;
		set.insert(input);
		backup[i] = input;
	}

	int index = 0;
	for (auto it = set.begin(); it!=set.end(); it++)
	{
		if(map.find(*it) == map.end())
		{
			map.insert({ *it,index++ });
		}
		else
		{
			continue;
		}
	}

	for (int i = 0; i < N; i++)
	{
		std::cout << map[backup[i]] << " ";
	}
}