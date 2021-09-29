//#include<iostream>
//
//using namespace std;
//
//
//int N;
//int M;
//int arr[10000];
//
//
//void dfs(int depth,int count)
//{
//	if (depth == N)
//	{
//		if (count == M)
//		{
//			for (size_t i = 0; i < N; i++)
//			{
//				cout << arr[i];
//			}
//			cout << endl;
//		}
//		return;
//	}
//	else
//	{
//		arr[depth] = 0;
//		dfs(depth + 1, count);
//		arr[depth] = 1;
//		dfs(depth + 1, count + 1);
//	}
//
//}
//
//void main()
//{
//	cin >> N >> M;
//	dfs(0,0);
//}