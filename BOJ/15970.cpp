#include<iostream>
#include<vector>
#include<algorithm>

int N;
std::vector<int> vec[5001];

int main()
{
	std::cin >> N;

	int colorSize = 0;

	for (int i = 0; i < N; i++)
	{
		int pos;
		int color;
		colorSize = std::max(colorSize, color);
		std::cin >> pos >> color;
		vec[color].push_back(pos);
	}

	int ans = 0;
	for (int i = 1; i <= colorSize; i++)
	{
		std::sort(vec[i].begin(),vec[i].end());
		for (int j = 0; j < vec[i].size(); j++)
		{
			if (j == 0)
			{
				ans += std::abs(vec[i][j + 1] - vec[i][j]);
				continue;
			}
			if (j == vec[i].size() - 1)
			{
				ans += std::abs(vec[i][j - 1] - vec[i][j]);
				break;
			}
			if (std::abs(vec[i][j - 1] - vec[i][j]) < std::abs(vec[i][j + 1] - vec[i][j]))
			{
				ans += std::abs(vec[i][j - 1] - vec[i][j]);
			}
			else
			{
				ans += std::abs(vec[i][j + 1] - vec[i][j]);
			}
		}
	}

	std::cout << ans;
}