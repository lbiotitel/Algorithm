#include<iostream>
#include<algorithm>

int N;
int dp[50001];

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N;

	for (int i = 1;  i <=N; i++)
	{
		dp[i] = i;
		for (int j = 1; j*j <= i; j++)
		{
			dp[i] = std::min(dp[i],dp[i-j*j]+1);
		}
	}

	std::cout << dp[N];
}