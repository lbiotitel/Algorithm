//#include<iostream>
//#include<queue>
//
//using namespace std;
//
//
//struct Point {
//	int x;
//	int y;
//};
//
//
//int store[2][1001][1001];
//int arr[1001][1001];
//
//int dx[] = {1,0,-1,0};
//int dy[] = {0,1,0,-1};
//
//bool check(int x, int y)
//{
//	if()
//}
//
//void BFS(int index,int row,int col)
//{
//	queue<Point> q;
//	Point p;
//	p.x = col;
//	p.y = row;
//
//	while (!q.empty())
//	{
//
//		Point tmp = q.front();
//		int ox = tmp.x;
//		int oy = tmp.y;
//
//		for (size_t i = 0; i < 4; i++)
//		{
//			int nx = ox + dx[i];
//			int ny = oy + dy[i];
//
//			if (check(ny, nx) && arr[ny][nx] != 1)
//			{
//				Point newP;
//				newP.x = nx;
//				newP.y = ny;
//				q.push(newP);
//			}
//		}
//	}
//}
//
//void main()
//{
//	int h, w;
//	bool find = false;
//
//	cin >> h >> w;
//
//	for (size_t i = 0; i < h; i++)
//	{
//		for (size_t j = 0; j < w; j++)
//		{
//			cin >> arr[i][j];
//		}
//	}
//
//	for (size_t i = 0; i < h; i++)
//	{
//		for (size_t j = 0; j < w; j++)
//		{
//			if (arr[i][j] == 2)
//			{
//				BFS(0,i,j);
//				find = true;
//			}
//			break;
//		}
//		if (find) break;
//	}
//
//	find = false;
//
//
//	for (size_t i = 0; i < h; i++)
//	{
//		for (size_t j = 0; j < w; j++)
//		{
//			if (arr[i][j] == 4)
//			{
//				BFS(1);
//				find = true;
//			}
//			break;
//		}
//		if (find) break;
//	}
//
//}