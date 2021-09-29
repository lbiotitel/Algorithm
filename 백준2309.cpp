//#include<iostream>
//#include<algorithm>
//
//
//int arr[9];
//int visited[9] = { 0, };
//
//void rec(int depth,int sum)
//{
//	if (depth == 7)
//	{
//		if (sum == 100)
//		{
//			for (int i = 0; i < 9; i++)
//			{
//				if (visited[i] == 1)
//				{
//					std::cout << arr[i] << "\n";
//				}
//			}
//			exit(0);
//		}
//		return;
//	}
//	
//	for (int i = 0; i < 9; i++)
//	{
//		if (visited[i] == 0)
//		{
//			visited[i] = 1;
//			rec(depth+1,sum+arr[i]);
//			visited[i] = 0;
//		}
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	for (int i = 0; i < 9; i++)
//	{
//		std::cin >> arr[i];
//	}
//
//	std::sort(arr, arr + 9);
//	rec(0,0);
//
//	
//}