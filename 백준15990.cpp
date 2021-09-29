//#include<iostream>
//
//int N;
//int K;
//int dp[201][201] = {0,};
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//	
//	std::cin >> N >> K;
//
//
//	for (int i = 0; i < N; i++)
//	{
//		dp[1][i] = 1;
//	}
//
//	for (int i = 1; i <= K; i++)
//	{
//		dp[i][0] = i;
//		for (int k = 1; k < N; k++)
//		{
//			dp[i][k] = dp[i - 1][k] + dp[i][k - 1];
//			dp[i][k] = dp[i][k] % 1000000000;
//		}
//	}
//
//	std::cout << dp[K][N-1] % 1000000000;
//}