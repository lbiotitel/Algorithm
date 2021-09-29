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
//	dp[1] = 1;// 무조건 첫번째는 수열이하나여서 증가수열이 1로 초기화됨
//
//	for (int i = 2; i <= N; i++)
//	{
//		int tmp = arr[i];
//		int max = INT16_MIN;
//		for (int j = i-1; j > 0; j--)
//		{
//			if (tmp > arr[j])
//			{
//				max = std::max(dp[j],max);
//			}
//		}
//		if (max == INT16_MIN)
//		{
//			dp[i] = 1;
//		}
//		else
//		{
//			dp[i] = max + 1;
//			max = INT16_MIN;
//		}
//	}
//
//	int max = INT16_MIN;
//	for (int i = 1; i <= N; i++)
//	{
//		max = std::max(dp[i],max);
//	}
//
//	std::cout << max;
//		
//	return 0;
//}