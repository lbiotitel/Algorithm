//#include<iostream>
//
//int N;
//int dp[1001];
//const int DIV = 10007;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//	dp[1] = 1;
//	dp[2] = 3;
//	for (int i = 3; i <= N; i++)
//	{
//		dp[i] = (dp[i - 1] + dp[i - 2] * 2) % DIV;
//	}
//
//	std::cout << dp[N] % DIV;
//}