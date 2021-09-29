//#include<iostream>
//
//
//int N, K;
//int money[11];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> K;
//
//	for (int i = 0; i < N; i++)
//	{
//		std::cin >> money[i];
//	}
//
//	int ans = 0;
//
//	for (int i = N-1; i >= 0; i--)
//	{
//		if (K == 0)break;
//		if (money[i] <= K)
//		{
//			int count = K / money[i];
//			ans += count;
//			K %= money[i];
//		}
//	}
//
//	std::cout << ans;
//}