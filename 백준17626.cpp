//#include<iostream>
//#include<algorithm>
//
//int N;
//int dp[50001];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	/*for (int i = 1;  i <=N; i++)
//	{
//		dp[i] = i;
//		for (int j = 1; j*j <= i; j++)
//		{
//			dp[i] = std::min(dp[i],dp[i-j*j]+1);
//		}
//	}*/
//	int ans = 9999;
//	for (int i = 224; i >= 0; i--)
//	{
//		for (int j = N - i*i; j >= 0; j*j--)
//		{
//			for (int k = N - j * j; k >= 0; k*k--)
//			{
//				for (int m = N - k * k; m >= 0; m*m--)
//				{
//					int tmp = i * i + j * j + k * k + m * m;
//					if (tmp == N)
//					{
//						int count = 4;
//						if (i == 0)count--;
//						if (j == 0)count--;
//						if (k == 0)count--;
//						if (m == 0)count--;
//						ans = std::min(count, ans);
//					}
//				}
//			}
//		}
//	}
//
//
//	std::cout << ans;
//	//std::cout << dp[N];
//}