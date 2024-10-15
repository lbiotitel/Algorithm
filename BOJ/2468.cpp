#include<iostream>
#include<queue>
using namespace std;

int N;
int map[101][101];
int visited[101][101];

int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

int res = 1;



void resetVisit()
{
	for (int i = 0; i < N; i++)
		for (int j = 0; j < N; j++)
			visited[i][j] = 0;
}

void bfs(int y, int x, int h)
{
	queue<pair<int, int>> q;
	q.push({y,x});
	visited[y][x] = 1;

	while (!q.empty())
	{
		pair<int, int> node = q.front(); q.pop();

		int y = node.first;
		int x = node.second;
		for (int dir = 0; dir < 4; dir++)
		{
			int ny = y + dy[dir];
			int nx = x + dx[dir];
			if (ny < 0 || nx < 0 || ny >= N || nx >= N)continue;
			if (visited[ny][nx] == 0 && map[ny][nx] > h)
			{
				visited[ny][nx] = 1;
				q.push({ny,nx});
			}
		}
	}
}



int main()
{
	cin >> N;

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			cin >> map[i][j];
		}
	}

	for (int h = 1; h <= 100; h++)
	{
		int safeArea = 0;
		for (int i = 0; i < N; i++)
		{
			for (int j = 0; j < N; j++)
			{
				if (visited[i][j] == 0 && map[i][j] > h)
				{
					bfs(i, j, h);
					safeArea++;
				}
			}
		}
		res = max(res, safeArea);
		resetVisit();
	}

	cout << res;
}