//#include<iostream>
//#include<algorithm>
//
//int arr[301];
//int dp[301][2];
//
//int main()
//{
//	int N = 0;
//	std::cin >> N;
//	for (int i = 0; i < N; i++)
//	{
//		std::cin >> arr[i];
//	}
//
//	dp[0][0] = arr[0];
//	dp[0][1] = 0;
//	dp[1][0] = arr[1] + dp[0][0];
//	dp[1][1] = arr[1];
//
//	for (int i = 2; i < N; i++)
//	{
//		dp[i][0] = arr[i] + dp[i-1][1];
//		dp[i][1] = std::max(dp[i-2][0],dp[i-2][1]) + arr[i];
//	}
//	int result = std::max(dp[N - 1][0], dp[N - 1][1]);
//
//	std::cout << result;
//}