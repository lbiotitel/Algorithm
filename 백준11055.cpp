//#include<iostream>
//#include<algorithm>
//
//int main()
//{
//	int N;
//	std::cin >> N;
//	int arr[1001];
//	int dp[1001];
//
//	for (int i = 0; i < N; i++)
//	{
//		std::cin >> arr[i];
//	}
//
//	dp[0] = arr[0];
//
//	int max = dp[0];
//
//	for (int i = 1; i < N; i++)
//	{
//		dp[i] = arr[i];
//		for (int j = 0; j < i; j++)
//		{
//			if (arr[i] > arr[j])
//			{
//				dp[i] = std::max(dp[i],arr[i] + dp[j]);
//			}
//		}
//		max = std::max(dp[i],max);
//	}
//
//	std::cout << max;
//}