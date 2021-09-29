//#include<iostream>
//#include<vector>
//
//std::vector<int> vec[1001];
//int visited[1001];
//int N, M;
//
//
//void dfs(int node)
//{
//	//방문처리
//	visited[node] = 1;
//
//	//현재 노드와 연결된 다른 노드들이 방문이 되지않았으면 탐색
//	for (int i = 0; i < vec[node].size(); i++)
//	{
//		int next = vec[node][i];
//		if (visited[next] == 0)
//		{
//			dfs(next);
//		}
//	}
//
//	return;
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	//입력
//	std::cin >> N >> M;
//
//	for (int i = 0; i < M; i++)
//	{
//		int from, to;
//		std::cin >> from >> to;
//		vec[from].push_back(to);
//		vec[to].push_back(from);
//	}
//
//	//연결 요소 개수
//	int count = 0;
//	//만약 현재노드가 방문이 되지않았으면 그곳부터 dfs 시작하고 아직 방문처리를
//	//하지 않은 곳은 새로운 연결 요소 이기때문에 count 하나 증가
//	for (int i = 1; i <= N; i++)
//	{
//		if (visited[i] == 0)
//		{
//			dfs(i);
//			count++;
//		}
//	}
//
//	std::cout << count;
//}