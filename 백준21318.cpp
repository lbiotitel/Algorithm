//#include<iostream>
//
//int N,Q;
//int dp[100010];
//int arr[100010];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	for (int i = 1; i <= N; i++)
//	{
//		std::cin >> arr[i];
//	}
//
//	//1번째부터 i까지의 틀린수의 합을 배열에 저장
//	for (int i = 2; i <= N; i++)
//	{
//		dp[i] = dp[i-1];
//		if (arr[i] < arr[i - 1])
//		{
//			dp[i] = dp[i - 1] + 1;
//		}
//	}
//
//	std::cin >> Q;
//
//	//저장된 배열의 to에서 from을 빼면 from에서 to 구간의 틀린 횟수를 구할 수 있다.
//	for (int i = 0; i < Q; i++)
//	{
//		int from, to;
//		std::cin >> from >> to;
//		std::cout << dp[to] - dp[from] << "\n";
//	}
//}