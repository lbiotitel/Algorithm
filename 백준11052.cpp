//#include<iostream>
//#include<algorithm>
//
//int N;
//int arr[1001];
//int dp[1001];
//int ans = -9999999;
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
//		std::cin >> arr[i];
//	}
//
//	for (int i = 0; i < N; i++)
//	{
//		int compare = 0;
//		if (N % (i + 1) == 0)
//		{
//			int tmp = N / (i + 1);
//			compare = tmp * arr[i];
//		}
//		dp[i] = std::max(compare, arr[i] + arr[N - 1 - (i + 1)]);
//		ans = std::max(ans, dp[i]);
//	}
//
//	std::cout << ans;
//}