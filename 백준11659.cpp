//#include<iostream>
//
//
//int N, M;
//int arr[100001];
//int dp[100001];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> M;
//
//	for (int i = 0; i < N; i++)
//	{
//		std::cin >> arr[i];
//	}
//
//	dp[0] = arr[0];
//
//	for (int i = 1; i < N; i++)
//	{
//		dp[i] = dp[i - 1] + arr[i];
//	}
//
//	for (int i = 0; i < M; i++)
//	{
//		int start, end;
//		std::cin >> start >> end;
//		std::cout<< dp[end-1] - dp[start-2] <<"\n";
//	}
//}