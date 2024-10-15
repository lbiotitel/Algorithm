#include<iostream>
#include<string>
#include<queue>
using namespace std;


int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

int N, M;
int map[101][101];
int visited[101][101];
queue<pair<int, int>> q;

void bfs(int y, int x)
{
	q.push({ y,x });
	visited[y][x] = 1;

	while (!q.empty())
	{
		pair<int, int> node = q.front(); q.pop();

		for (int i = 0; i < 4; i++)
		{
			int ny = node.first + dy[i];
			int nx = node.second + dx[i];
			if (ny < 0 || nx < 0 || nx >= M || ny >= N)continue;
			if (visited[ny][nx] == 0 && map[ny][nx] == 1)
			{
				visited[ny][nx] = visited[node.first][node.second] + 1;
				q.push({ny,nx});
			}
		}
	}
}

int main()
{
	cin >> N >> M;

	for (int i = 0; i < N; i++)
	{
		string input; cin >> input;
		for(int j = 0; j < input.size(); j++)
		{ 
			map[i][j] = input[j] - '0';
		}
	}


	bfs(0,0);

	cout << visited[N - 1][M - 1];
}