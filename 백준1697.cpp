//#include<iostream>
//#include <queue>
//
//int N;
//int K;
//int visited[100001] = {0,};
//
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::queue<int> queue;
//
//	std::cin >> N >> K;
//
//	//현재위치를 큐에 넣고 방문처리
//	queue.push(N);
//	visited[N] = 1;
//
//	while (!queue.empty())
//	{
//		int tmp = queue.front(); queue.pop();
//		int nx = -1;
//		if (tmp == K)
//		{
//			std::cout << visited[tmp] - 1;
//			break;
//		}
//		for (int i = 0; i < 3; i++)
//		{
//			//한칸뒤로
//			if (i == 0)
//			{
//				nx = tmp - 1;
//			}
//			else if (i == 1)
//			{
//				//한칸 앞으로
//				nx = tmp + 1;
//			}
//			else
//			{
//				//2배만큼 순간이동
//				nx = tmp * 2;
//			}
//			//범위 체크
//			if (nx < 0 || nx > 100000)continue;
//			if(visited[nx] == 0)
//			{
//				//새로 갈 좌표에 현재좌표의 거리 + 1 을 해서 넣어주고
//				//큐에 새로 탐색할 좌표 넣어줌
//				visited[nx] = visited[tmp] + 1;
//				queue.push(nx);
//			}
//		}
//	}
//
//}