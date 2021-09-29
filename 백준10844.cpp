//#include<iostream>
//
//const int DIV = 1000000000;
//long dp[102][10];
//
//int main()
//{
//	int N;
//	std::cin >> N;
//	for (int i = 1; i < 10;i++)
//	{
//		dp[1][i] = 1;
//	}
//
//	dp[1][0] = 0;
//
//	for (int i = 2; i <= N; i++)
//	{
//		for (int j = 0; j <= 9; j++)
//		{
//			if (j == 0) { dp[i][j] = dp[i - 1][j + 1] % DIV; }
//			else if (j == 9) { dp[i][j] = dp[i - 1][j - 1] % DIV; }
//			else { dp[i][j] = (dp[i - 1][j + 1] + dp[i - 1][j - 1]) % DIV; }
//		}
//	}
//
//	long sum = 0;
//
//	for (int i = 0; i < 10; i++)
//	{
//		sum += dp[N][i];
//	}
//
//	std::cout << sum % 1000000000;
//
//}