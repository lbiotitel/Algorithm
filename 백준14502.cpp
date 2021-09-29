//#include<iostream>
//#include<algorithm>
//#include <queue>
//
////입력값을 백업하기위한 배열
//int arr[8][8];
//
////벽을 세우기위한 저장배열
//int wall[8][8];
//
////바이러스를 퍼뜨리기 위한 저장배열
//int virusVisited[8][8];
//
//int dx[] = {1,0,-1,0};
//int dy[] = {0,1,0,-1};
//
//int N;
//int M;
//int ans = INT16_MIN;
//
//
//int spreadVirus()
//{
//	std::queue<std::pair<int, int>> queue;
//
//	//바이러스 퍼뜨리기전 미리 지금의 상태를 백업
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			arr[i][j] = wall[i][j];
//		}
//	}
//
//
//	//바이러스 위치 찾아 큐에 넣기
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			if (wall[i][j] == 2)
//			{
//				queue.push(std::make_pair(i,j));
//				virusVisited[i][j] = 1;
//			}
//		}
//	}
//
//	//바이러스를 퍼뜨린다.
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
//			if (wall[ny][nx] == 0 && virusVisited[ny][nx] == 0)
//			{
//				virusVisited[ny][nx] = 1;
//				wall[ny][nx] = 2;
//				queue.push(std::make_pair(ny, nx));
//			}
//		}
//	}
//
//
//	//안전영역 세기
//	int safeArea = 0;
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			if (wall[i][j] == 0)
//			{
//				safeArea++;
//			}
//		}
//	}
//
//	//백업을 해둔 배열로 다시 덮어쓰기
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			wall[i][j] = arr[i][j];
//			//바이러스 방문처리도 0으로 초기화
//			virusVisited[i][j] = 0;
//		}
//	}
//
//	return safeArea;
//}
//
//
////모든 벽을 세울 수있는 경우의 수를 만들고 벽이 3개가 세워질 때 bfs로 바이러스를 퍼뜨린다.
//void buildWall(int sy, int sx, int count) {
//
//	if (count == 3)
//	{
//		//벽 세우기 완료 -> 바이러스 퍼뜨리기.
//		ans = std::max(spreadVirus(),ans);
//		return;
//	}
//
//	//벽을 세우는 모든 경우의 수
//	for (int i = sy; i < N; i++)
//	{
//		for (int j = sx; j < M; j++)
//		{
//			if (wall[i][j] == 0)
//			{
//				wall[i][j] = 1;
//				buildWall(i, j, count+1);
//				wall[i][j] = 0;
//			}
//		}
//		sx = 0;
//	}
//}
//
//int main()
//{
//
//	std::cin >> N >> M;
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			std::cin >> wall[i][j];
//			virusVisited[i][j] = 0;
//		}
//	}
//	
//	//벽울 세운다.
//	buildWall(0,0,0);
//
//	std::cout << ans;
//}