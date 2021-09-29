//#include<iostream>
//
//using namespace std;
//
//
//int N;
//int K;
//int arr[1000];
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
//	}
//	else
//	{
//		for (size_t i = 1; i < K; i++)
//		{
//			arr[depth] = i;
//			dfs(depth + 1);
//		}
//
//	}
//}
//
//void main()
//{
//	cin >> K;
//	cin >> N;
//	dfs(0);
//}