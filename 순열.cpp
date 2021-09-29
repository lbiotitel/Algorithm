//#include<iostream>
//
//using namespace std;
//
//
//int N = 2;
//int arr[1];
//
//void dfs(int depth)
//{
//	if (depth == N)
//	{
//		cout << "[";
//		for (size_t i = 0; i < N; i++)
//		{
//			cout << arr[i];
//		}
//		cout << "]" << endl;
//		return;
//	}
//	else
//	{
//		arr[depth] = 0;
//		dfs(depth + 1);
//		arr[depth] = 1;
//		dfs(depth + 1);
//	}
//}
//
//void main()
//{
//	int arr[2];
//	dfs(0);
//}
//
