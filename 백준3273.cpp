//#include<iostream>
//
//
//int arr1[100001];
//int arr2[2000001];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(0);
//
//	int N;
//	int X;
//	int cnt= 0;
//	std::cin >> N;
//	for (int i = 0; i < N; i++)
//	{
//		std::cin >> arr1[i];
//	}
//	std::cin >> X;
//
//	for (int i = 0; i < N; i++)
//	{
//		if (X - arr1[i] < 0)
//		{
//			arr2[arr1[i]] = 1;
//			continue;
//		}
//		if (arr2[X - arr1[i]] == 1)
//		{
//			cnt++;
//		}
//		arr2[arr1[i]] = 1;
//	}
//
//	std::cout << cnt;
//}