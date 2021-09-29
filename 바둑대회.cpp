//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//
//int N;
//int res = INT_MAX;
//
//
//struct player {
//	int black;
//	int white;
//};
//
//void dfs(int depth,int blackSum,int whiteSum,vector<player> arr) {
//
//	if (whiteSum < 0 || blackSum < 0)
//	{
//		return;
//	}
//	if (N == depth)
//	{
//		int dif = abs(blackSum - whiteSum);
//		cout << whiteSum <<   " "  << blackSum << endl;
//		if (dif < res)
//		{
//			res = dif;
//		}
//		return;
//	}
//	else
//	{
//		dfs(depth+1,blackSum,whiteSum+arr[depth].white,arr);
//		whiteSum -= arr[depth].white;
//		dfs(depth+1,blackSum+arr[depth].black,whiteSum,arr);
//		blackSum -= arr[depth].black;
//	}
//}
//
//
//void main()
//{
//
//	vector<player> arr;
//	cin >> N;
//
//	for (size_t i = 0; i < N; i++)
//	{
//		int white;
//		int black;
//		cin >> white;
//		cin >> black;
//		player ply;
//		ply.black = black;
//		ply.white = white;
//		arr.push_back(ply);
//	}
//
//	dfs(0,0,0,arr);
//
//	cout << res;
//}
