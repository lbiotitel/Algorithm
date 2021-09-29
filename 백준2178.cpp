//#include<iostream>
//#include <queue>
//
//
//
//int N, M;
//int visited[101][101];
//int map[101][101];
//
//int dx[] = { 0, 1 ,0 ,-1};
//int dy[] = { -1 , 0 ,1, 0};
//
//
//void bfs(int y,int x)
//{
//	std::queue<std::pair<int, int>> queue;
//	queue.push(std::make_pair(y,x));
//	visited[y][x] = 1;
//
//	while (!queue.empty())
//	{
//		int y = queue.front().first;
//		int x = queue.front().second;
//		queue.pop();
//
//		for (int i = 0; i < 4; i++)
//		{
//			int ny = y + dy[i];
//			int nx = x + dx[i];
//			if (ny < 0 || ny >= N || nx < 0 || nx >= M)continue;
//			if (map[ny][nx] == 0)continue;
//			if (visited[ny][nx] == 0)
//			{
//				visited[ny][nx] = visited[y][x] + 1;
//				queue.push(std::make_pair(ny,nx));
//			}
//		}
//	}
//	return;
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> M;
//
//	for (int i = 0; i < N; i++)
//	{
//		std::string input;
//		std::cin >> input;
//		for (int j = 0; j < M; j++)
//		{
//			map[i][j] = input[j] - '0';
//		}
//	}
//
//	bfs(0, 0);
//
//	std::cout << visited[N - 1][M - 1];
//}