//#include<iostream>
//#include<algorithm>
//
//int N;
//int arr[1006];
//int dp[1006];
//int res = 1;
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
//	//처음 숫자의 증가수열은 무조건 길이가 1
//	dp[0] = 1;
//
//	for (int i = 1; i < N; i++)
//	{
//		//제일 처음의 증가수열은 자기자신 1개
//		dp[i] = 1;
//		//현재 원소의 앞을 비교하면서 앞이 더 작으면 그 원소가 가지고 있는 증가수열의 길이 + 1과
//		//지금 현재 원소의 증가수열의 길이를 비교해서 더 큰쪽을 지금의 증가수열로 만들어줌
//		for (int j = i - 1; j  >=  0; j--)
//		{
//			if (arr[i] > arr[j])
//			{
//				dp[i] = std::max(dp[i], dp[j] + 1);
//			}
//		}
//		//최대로 긴 증가수열 갱신
//		res = std::max(res, dp[i]);
//	}
//
//	
//	std::cout << res;
//}