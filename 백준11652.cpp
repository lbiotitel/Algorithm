//#include<iostream>
//#include<algorithm>
//
//int N;
//long arr[110000];
//long res = -10000;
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
//	std::sort(arr,arr+N);
//
//	int count = 1;
//	long ans = arr[0];
//	for (int i = 0; i < N - 1; i++)
//	{
//		if (arr[i] == arr[i + 1])
//		{
//			count++;
//		}
//		else
//		{
//			count = 1;
//		}
//		if (res < count)
//		{
//			res = count;
//			ans = arr[i];
//		}
//	}
//
//	std::cout << ans << "\n";
//}