#include<iostream>
#include<queue>

int T, I;
//나이트가 이동할 수 있는 범위
int dy[] = {-2,-1,1,2,2,1,-1,-2};
int dx[] = {1,2,2,1,-1,-2,-2,-1};
int visited[301][301];

int bfs(int y,int x, int goalY,int goalX)
{
	std::queue<std::pair<int, int>> queue;
	queue.push(std::make_pair(y,x));
	visited[y][x] = 1;

	while (!queue.empty())
	{
		int y = queue.front().first;
		int x = queue.front().second;
		queue.pop();
		//현재 위치가 목표이면 현재자리의 최소거리 return후 종료
		if (y == goalY && x == goalX)
		{
			return visited[y][x];
		}
		
		//나이트 이동범위를 다 탐색
		for (int i = 0; i < 8; i++)
		{
			int ny = y + dy[i];
			int nx = x + dx[i];
			if (ny < 0 || ny >= I || nx < 0 || nx >= I)continue;
			if (visited[ny][nx] == 0)
			{
				visited[ny][nx] = visited[y][x] + 1;
				queue.push({ ny,nx });
			}
		}
	}
}

void clear()
{
	for (int i = 0; i < I; i++)
	{
		for (int j = 0; j < I; j++)
		{
			visited[i][j] = 0;
		}
	}
}

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> T;

	for (int i = 0; i < T; i++)
	{
		std::cin >> I;
		int y, x, goalY, goalX;
		std::cin >> y >> x >> goalY >> goalX;
		std::cout << bfs(y, x, goalY, goalX)-1 << "\n";
		//거리저장 배열 초기화
		clear();
	}
}