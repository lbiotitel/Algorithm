//#include<iostream>
//#include<map>
//#include<queue>
//
//std::map<int,int> ledge;
//std::map<int,int> snake;
//std::queue<int> queue;
//int N, M;
//int visited[101];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> M;
//
//	//사다리입력
//	for (int i = 0; i < N; i++)
//	{
//		int from, to;
//		std::cin >> from >> to;
//		ledge.insert({ from,to });
//	}
//
//	//뱀입력
//	for (int i = 0; i < M; i++)
//	{
//		int from, to;
//		std::cin >> from >> to;
//		snake.insert({ from,to });
//	}
//
//	//큐에 시작부분 입력
//	queue.push(1);
//
//	while (!queue.empty())
//	{
//		int x = queue.front();queue.pop();
//		//도착지점이면 종료
//		if (x == 100)break;
//
//		//현재지점에 사다리가 있을 시 현재의 거리를 임시로 저장하고
//		//사다리의 끝으로 이동하고 임시저장한 거리 넣어줌
//		if (ledge.find(x) != ledge.end())
//		{
//			int tmp = visited[x];
//			x = ledge[x];
//			visited[x] = tmp;
//		}
//
//		//현재지점에 뱀이 있을시 현재거리를 임시 저장
//		//뱀의 끝으로 이동 임시저장한 거리 넣어줌
//		if (snake.find(x) != snake.end())
//		{
//			int tmp = visited[x];
//			x = snake[x];
//			visited[x] = tmp;
//		}
//
//		//x + 1~6까지의 거리를 탐색
//		for (int i = 1; i <= 6; i++)
//		{
//			int nx = x + i;
//			if (nx < 1 || nx >= 101)continue;
//			if (visited[nx] == 0)
//			{
//				visited[nx] = visited[x] + 1;
//				queue.push(nx);
//			}
//		}
//	}
//
//	//출력
//	std::cout << visited[100];
//}