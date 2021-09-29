//#include<iostream>
//#include<algorithm>
//
//int N;
//int arr[100001];
//int ans = 0;
//
//
////³ĞÀÌ¸¦ Ã¼Å©
//void check(int start, int mid)
//{
//	int bottom = mid - start + 1;
//	int mm = 999999999;
//
//	for (int i = start; i <= mid; i++)
//	{
//		mm = std::min(arr[i],mm);
//	}
//	
//	int size = mm * bottom;
//	ans = std::max(size,ans);
//
//	return;
//}
//
//void rec(int start, int end)
//{
//	if (start < end)
//	{
//		
//	}
//}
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
//	rec(0,N-1);
//
//	std::cout << ans;
//}