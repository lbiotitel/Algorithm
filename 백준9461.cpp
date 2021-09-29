//#include<iostream>
//
//
//long dp[101] = {0,1,1,1,2,2};
//
//int main()
//{
//	int T;
//	int N;
//	std::cin >> T;
//
//
//	for (int i = 0; i < T; i++)
//	{
//		std::cin >> N;
//		for (int i = 6; i <= N; i++)
//		{
//			dp[i] = dp[i - 1] + dp[i - 5];
//		}
//		std::cout << dp[N] << std::endl;
//	}
//}