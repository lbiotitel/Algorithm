//#include<iostream>
//#include<queue>
//
//std::queue<std::pair<int,int>> queue;
//int map[21][21];
//int N;
//int dy[] = {-1,0,1,0};
//int dx[] = {0,-1,0,1};
//int visited[21][21];
//int sharkY;
//int sharkX;
//
//bool check()
//{
//	bool flag = true;
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			if (sharkY == i && sharkX == j)continue;
//			if (map[i][j] != 0)
//			{
//				flag = false;
//			}
//		}
//	}
//
//	return flag;
//}
//
//
//void print()
//{
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			std::cout << visited[i][j] << " ";
//		}
//		std::cout << "\n";
//	}
//}
//
//void clear()
//{
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			visited[i][j] = 0;
//		}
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
//		for (int j = 0; j < N; j++)
//		{
//			std::cin >> map[i][j];
//			if (map[i][j] == 9)
//			{
//				queue.push(std::make_pair(i,j));
//				sharkY = i;
//				sharkX = j;
//			}
//		}
//	}
//
//	int size = 2;
//	int ans = 0;
//	
//	while (!queue.empty())
//	{
//		if (check())break;
//		int y = queue.front().first;
//		int x = queue.front().second;
//		queue.pop();
//
//		for (int i = 0; i < 4; i++)
//		{
//			int ny = y + dy[i];
//			int nx = x + dx[i];
//			if (ny < 0 || ny >= N || nx < 0 || nx >= N)
//			{
//				continue;
//			}
//			if (map[ny][nx] > size)
//			{
//				continue;
//			}
//			else if(map[ny][nx] < size && map[ny][nx] > 0)
//			{
//				size += map[ny][nx];
//				map[ny][nx] = 0;
//				sharkY = ny;
//				sharkX = nx;
//				ans += visited[y][x] + 1;
//				while (!queue.empty())queue.pop();
//				queue.push({ ny,nx });
//				clear();
//				break;
//			}
//			if (visited[ny][nx] == 0)
//			{
//				visited[ny][nx] = visited[y][x] + 1;
//				queue.push({ ny,nx });
//			}
//		}
//	}
//
//	std::cout << ans;
//}