//#include<iostream>
//#include<algorithm>
//
//
//int arr[500][500];
//int dp[500][500];
//
//int main()
//{
//	int max = INT16_MIN;
//	int N;
//	std::cin >> N;
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j <= i; j++)
//		{
//			std::cin >> arr[i][j];
//		}
//	}
//
//	dp[0][0] = arr[0][0];
//	dp[1][0] = dp[0][0] + arr[1][0];
//	dp[1][1] = dp[0][0] + arr[1][1];
//
//
//	for (int i = 2; i < N; i++)
//	{
//		for (int j = 0; j <= i; j++)
//		{
//			dp[i][j] = std::max(dp[i - 1][j] + arr[i][j],dp[i][j]);
//			dp[i][j + 1] = dp[i - 1][j] + arr[i][j + 1];
//		}
//	}
//
//	for (int i = 0; i < N; i++)
//	{
//		max = std::max(max, dp[N-1][i]);
//	}
//
//	std::cout << max;
//}