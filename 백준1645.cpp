//#include<iostream>
//#include<algorithm>
//
//int arr[10001];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(0);
//
//	int K;
//	int N;
//	std::cin >> K >> N;
//
//	for (int i = 0; i < K; i++)
//	{
//		std::cin >> arr[i];
//	}
//
//	std::sort(arr,arr+K);
//
//	long left = 1;
//	long right = arr[K-1];
//	long ans = 0;
//	long mid = 0;
//
//	while (left <= right)
//	{
//		mid = (left + right) / 2;
//		int count = 0;
//		for (int  i = 0; i < K; i++)
//		{
//			count += arr[i] / mid;
//		}
//		if (count >= N)
//		{
//			left = mid+1;
//			ans = std::max(ans, mid);
//		}
//		else
//		{
//			right = mid - 1;
//		}
//		count = 0;
//	}
//	
//	std::cout << ans;
//}