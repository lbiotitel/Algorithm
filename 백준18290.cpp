//#include<iostream>
//#include <vector>
//#include<algorithm>
//
//
//struct Pos {
//	int y;
//	int x;
//};
//
//int visited[11][11] = { 0, };
//
//int N, M ,K;
//int map[11][11];
//int ans = -9999999;
//
//int dy[] = { -1,0,1,0 };
//int dx[] = { 0,1,0,-1 };
//
//void rec(int sel , int sum)
//{
//	if (sel == K)
//	{
//		ans = std::max(ans,sum);
//		return;
//	}
//
//	//모든 좌표를 탐색하며 조건에 만족하면 다음 원소를 선택하기위해
//	//재귀 호출
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			//방문 했던 곳이면 무시
//			if (visited[i][j] == 1)continue;
//			//상 하 좌 우를 봤을 때 가능성을 위한 플래그
//			bool can = true;
//			//상하좌우 탐색
//			for (int dir = 0; dir < 4; dir++)
//			{
//				int ny = i + dy[dir];
//				int nx = j + dx[dir];
//				if (ny >= 0 && ny < N && nx >= 0 && nx < M)
//				{
//					//만약 탐색 해볼곳이 이미 방문되있다면 
//					//플래그를 false로
//					if (visited[ny][nx] == 1)can = false;
//				}
//			}
//			//방문할 곳이 가능하다면 방문처리해주고 다음 원소 고르기
//			if (can)
//			{
//				visited[i][j] = 1;
//				rec(sel + 1, sum + map[i][j]);
//				visited[i][j] = 0;
//			}
//		}
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//	
//	std::cin >> N >> M >> K;
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			std::cin >> map[i][j];
//		}
//	}
//
//	rec(0,0);
//
//	std::cout << ans;
//}