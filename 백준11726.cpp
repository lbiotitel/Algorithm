//#include<iostream>
//
//
//int N;
//int dp[1001];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//	dp[0] = 1;
//	dp[1] = 2;
//
//	if (N == 1)
//	{
//		std::cout << dp[0];
//		return 0;
//	}
//	else if (N == 2)
//	{
//		std::cout << dp[1];
//		return 0;
//	}
//
//	for (int i = 2; i < N; i++)
//	{
//		dp[i] = dp[i - 1] + dp[i - 2];
//		dp[i] = dp[i] % 10007;
//	}
//	std::cout << dp[(N-1)] % 10007;
//}