#include<iostream>
#include<algorithm>

struct product {
	int weight;
	int value;
};

int ans = 0;
int N, K;
product arr[110];
int dp[110][100010];

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N >> K;

	product pro;
	for (int i = 1; i <= N; i++)
	{
		int weight, value;
		std::cin >> weight >> value;
		pro.weight = weight;
		pro.value = value;
		arr[i] = pro;
	}

	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= K; j++)
		{
			dp[i][j] = dp[i - 1][j];
			if (j - arr[i].weight >= 0)
			{
				dp[i][j] = std::max(dp[i - 1][j - arr[i].weight] + arr[i].value, dp[i][j]);
			}
		}
	}

	std::cout << dp[N][K] << "\n";
}