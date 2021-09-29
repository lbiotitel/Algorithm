//#include<iostream>
//#include<algorithm>
//
//struct product {
//	int weight;
//	int value;
//};
//
//int ans = 0;
//int N, K;
//product arr[110];
//int dp[110][100010];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> K;
//
//	product pro;
//	for (int i = 1; i <= N; i++)
//	{
//		int weight, value;
//		std::cin >> weight >> value;
//		pro.weight = weight;
//		pro.value = value;
//		arr[i] = pro;
//	}
//
//	for (int i = 1; i <= N; i++)
//	{
//		for (int j = 1; j <= K; j++)
//		{
//			dp[i][j] = dp[i - 1][j];
//			//j의 무게에서 현재 물건의 무게를 뺀 값이 0이상이면 현재 물건을 넣을 수 있다.
//			//그래서 현재물건가치 + dp테이블에 현재물건의 무게를 뺀 곳의 가치 와 현재
//			//물건을 고르지 않는 가치 중 더큰 것을 dp 배열에 저장
//			if (j - arr[i].weight >= 0)
//			{
//				dp[i][j] = std::max(dp[i - 1][j - arr[i].weight] + arr[i].value, dp[i][j]);
//			}
//		}
//	}
//
//	std::cout << dp[N][K] << "\n";
//}