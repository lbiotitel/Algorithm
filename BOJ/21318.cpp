#include<iostream>

int N,Q;
int dp[100010];
int arr[100010];

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N;

	for (int i = 1; i <= N; i++)
	{
		std::cin >> arr[i];
	}

	//미리 틀린수의 합 구하기
	for (int i = 2; i <= N; i++)
	{
		dp[i] = dp[i-1];
		if (arr[i] < arr[i - 1])
		{
			dp[i] = dp[i - 1] + 1;
		}
	}

	std::cin >> Q;

	for (int i = 0; i < Q; i++)
	{
		int from, to;
		std::cin >> from >> to;
		std::cout << dp[to] - dp[from] << "\n";
	}
}