//#include<iostream>
//
//
//int main()
//{
//
//	int N;
//	int dp[10001];
//	std::cin >> N;
//	dp[1] = 1;
//	dp[2] = 2;
//
//	for (int i = 3; i <= N; i++)
//	{
//		dp[i] = dp[i - 1] + dp[i - 2];
//	}
//
//	std::cout << dp[N];
//	
//	return 0;
//}