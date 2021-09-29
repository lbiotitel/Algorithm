//#include<iostream>
//#include <vector>
//
//
//bool visited[101];
//std::vector<int> vec[101];
//int N, pair;
//int count = 0;
//
////dfs 시작
//void dfs(int depth)
//{
//
//	//현재 노드 방문처리
//	visited[depth] = true;
//
//	//현재 노드와 연결된 다른노드 탐색
//	for (int next : vec[depth])
//	{
//		//연결된 다음노드과 방문이 되지않았으면 그 곳을 방문하고 감연된컴퓨터의 개수 + 1
//		if (visited[next] == false)
//		{
//			count++;
//			dfs(next);
//		}
//	}
//}
//
//int main ()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> pair;
//
//	for (int i = 0; i < pair; i++)
//	{
//		int from, to;
//		std::cin >> from >> to;
//		vec[from].push_back(to);
//		vec[to].push_back(from);
//	}
//
//	dfs(1);
//
//	std::cout << count;
//}