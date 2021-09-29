//#include<iostream>
//#include <queue>
//
//
//
//int N;
//int M;
//int dy[] = {-1,0,1,0};
//int dx[] = { 0,1,0,-1 };
//int arr[501][501];
//int visited[501][501];
//
//int find(int y, int x)
//{
//	//넓이 저장
//	int countSize = 1;
//	//방문처리
//	visited[y][x] = 1;
//	std::queue<std::pair<int, int>> queue;
//	
//	queue.push(std::make_pair(y,x));
//
//
//	//bfs 시작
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
//			if (arr[ny][nx] == 1 && visited[ny][nx] == 0)
//			{
//				visited[ny][nx] = 1;
//				countSize++;
//				queue.push(std::make_pair(ny,nx));
//			}
//		}
//	}
//
//	return countSize;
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
//		for (int j = 0; j < M; j++)
//		{
//			std::cin >> arr[i][j];
//			visited[i][j] = 0;
//		}
//	}
//
//	int count = 0;
//	int countSize = 0;
//
//	//받은 입력에서 원소의 값이 1이고 아직 방문하지 않으면 이곳을 시작으로 bfs 
//	for (size_t i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			if (arr[i][j] == 1 && visited[i][j] == 0)
//			{
//				//원소의 값이 1이고 방문하지않으면 새로운 색칠된부분을 찾았으니 카운트 증가
//				count++;
//				//그림의 넓이를 리턴받은 다음 이때까지 넓이와 비교해서 더 큰 넓이를 저장
//				countSize = std::max(find(i,j),countSize);
//			}
//		}
//	}
//
//	std::cout << count << "\n" << countSize;
//}