//#include<iostream>
//#include<algorithm>
//
//
//int N;
//int arr[1001][3];
//int min = INT16_MAX;
//int dp[1001][3];
//
//int main()
//{
//	std::cin >> N;
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < 3; j++)
//		{
//			std::cin >> arr[i][j];
//		}
//	}
//
//	dp[0][0] = arr[0][0];
//	dp[0][1] = arr[0][1];
//	dp[0][2] = arr[0][2];
//
//	for (int i = 1; i <= N; i++)
//	{
//		dp[i][0] = std::min(arr[i][0] + dp[i-1][1], arr[i][0] + dp[i-1][2]);
//		dp[i][1] = std::min(arr[i][1] + dp[i-1][2], arr[i][1] + dp[i-1][0]);
//		dp[i][2] = std::min(arr[i][2] + dp[i-1][1], arr[i][2] + dp[i-1][0]);
//	}
//
//	min = std::min(dp[N][0], dp[N][1]);
//	min = std::min(min, dp[N][2]);
//
//	std::cout << min;
//}

