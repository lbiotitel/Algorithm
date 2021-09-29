#include<iostream>
#include <vector>
#include<algorithm>

int N;
int map[11][11];
int visited[11] = { 0, };
int ans = 100000000;
std::vector<int> vec;

void rec(int sel)
{
	if (sel == N)
	{
		int sum = 0;
		for (int i = 0; i < vec.size() - 1; i++)
		{
			if (map[vec[i]][vec[i + 1]] == 0)return;
			sum += map[vec[i]][vec[i + 1]];
		}
		if (map[vec[vec.size() - 1]][vec[0]] == 0)return;
		sum += map[vec[vec.size() - 1]][vec[0]];
		ans = std::min(sum, ans);
		return;
	}

	for (int i = 0; i < N; i++)
	{
		if (visited[i] == 0)
		{
			visited[i] = 1;
			vec.push_back(i);
			rec(sel + 1);
			visited[i] = 0;
			vec.pop_back();
		}
	}
}

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N;

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			std::cin >> map[i][j];
		}
	}

	rec(0);

	std::cout << ans;
}