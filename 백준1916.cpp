//#include<iostream>
//#include<algorithm>
//#include<vector>
//#include<queue>
//
//
//std::vector<std::pair<int,int>> vec[100001];
//int N, M;
//int dist[1010];
//bool visited[1010];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> M;
//
//	
//	for (int i = 0; i < M; i++)
//	{
//		int from, to, weight;
//		std::cin >> from >> to >> weight;
//		vec[from].push_back({ to,weight });
//	}
//
//	int start, end;
//	std::cin >> start >> end;
//
//	//거리저장배열 초기화
//	for (int i = 1; i <= N; i++)
//	{
//		dist[i] = 999999999999;
//	}
//
//	std::priority_queue<std::pair<int,int>> queue;
//
//	queue.push({ start ,0 });
//
//	dist[start] = 0;
//
//	while (!queue.empty())
//	{
//		int tmp = queue.top().first;
//		int distance = -queue.top().second;
//		queue.pop();
//		if (dist[tmp] < distance)continue;
//
//		for (int i = 0; i < vec[tmp].size(); i++)
//		{
//			int next = vec[tmp][i].first;
//			int cost = vec[tmp][i].second + distance;
//			if (cost < dist[next])
//			{
//				dist[next] = cost;
//				queue.push({ next,-cost});
//			}
//		}
//	}
//
//
//	std::cout << dist[end] << " ";
//	
//}