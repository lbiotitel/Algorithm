//#include<iostream>
//
//using namespace std;
//
//
//int N;
//int K;
//int arr[10000];
//
//
//void dfs(int depth)
//{
//	if (depth == N)
//	{
//		for (size_t i = 0; i < N; i++)
//		{
//			cout << arr[i];
//		}
//		cout << endl;
//		return;
//	}
//	else
//	{
//
//
//		for (size_t i = 1; i <= K; i++)
//		{
//			if (depth >= 2 && i == arr[depth - 1] && i == arr[depth - 2]) continue;
//			arr[depth] = i;
//			dfs(depth + 1);
//		}
//	}
//
//}
//
//void main()
//{
//	cin >> K >> N;
//	dfs(0);
//}