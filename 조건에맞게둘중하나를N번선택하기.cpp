//#include<iostream>
//
//using namespace std;
//
//
//int N;
//int arr[10000] = { - 1,};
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
//		if (depth == 0 || arr[depth-1] != 0)
//		{
//			arr[depth] = 0;
//			dfs(depth + 1);
//		}
//		
//		arr[depth] = 1;
//		dfs(depth + 1);
//	}
//}
//
//void main()
//{
//	cin >> N;
//	dfs(0);
//}