//#include<iostream>
//#include<algorithm>
//
//int N, M;
//int map[1001][1001];
//int dp[1001][1001];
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
//		for (int j = 0; j < M; j++)
//		{
//			std::cin >> map[i][j];
//		}
//	}
//
//	//현재 위치에서 북쪽 서쪽 북서쪽을보고 현재갖고 있는 값을 각각 더했을 때
//	//가장 큰값이 dp 배열에 저장되게 된다.
//	for (int i = 1; i <= N; i++)
//	{
//		for (int j = 1; j <= M; j++)
//		{
//			dp[i][j] = std::max(dp[i][j - 1] + map[i-1][j-1], dp[i - 1][j] + map[i-1][j-1]);
//			dp[i][j] = std::max(dp[i - 1][j - 1] + map[i-1][j-1], dp[i][j]);
//		}
//	}
//
//
//	std::cout << dp[N][M];
//}