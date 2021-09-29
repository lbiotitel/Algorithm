//#include<iostream>
//#include<algorithm>
//
//int N;
//int arr[1001][3];
//int dp[1001][3];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < 3; j++)
//		{
//			std::cin >> arr[i][j];
//		}
//	}
//
//	for (int i = 0; i < 3; i++)
//	{
//		dp[0][i] = arr[0][i];
//	}
//
//	for (int i = 1; i < N; i++)
//	{
//		dp[i][0] = std::min(dp[i - 1][1] + arr[i][0], dp[i - 1][2] + arr[i][0]);
//		dp[i][1] = std::min(dp[i - 1][0] + arr[i][1], dp[i - 1][2] + arr[i][1]);
//		dp[i][2] = std::min(dp[i - 1][0] + arr[i][2], dp[i - 1][1] + arr[i][2]);
//	}
//
//	int res = 9999999999;
//
//	for (int i = 0; i < 3; i++)
//	{
//		res = std::min(res, dp[N-1][i]);
//	}
//	std::cout << res;
//}