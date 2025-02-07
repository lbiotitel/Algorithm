#include<iostream>

using namespace std;

int N,M;
char board[101][101];
int visited[101][101];

int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

int wPower = 0;
int bPower = 0;

int dfs(int y, int x,char color)
{
	int count = 1;
	visited[y][x] = 1;
	
	for(int dir = 0; dir < 4; dir++)
	{
		int ny = y + dy[dir];
		int nx = x + dx[dir];
		if(ny < 0 || ny >= M || nx < 0 || nx >= N)continue;
		if(visited[ny][nx] != 0)continue;
		if(board[ny][nx] != color)continue;
	 	count += dfs(ny,nx,color);
	}
	
	return count;
}

int main()
{
	cin >> N >> M;
	
	for(int i = 0; i < M; i++)
	{
		for(int j = 0; j < N; j++)
		{
			cin >> board[i][j];
		}
	}
	
	for(int i = 0; i < M; i++)
	{
		for(int j = 0; j < N; j++)
		{
			if(visited[i][j] == 0)
			{
				int groupSize = dfs(i,j,board[i][j]);
				if(board[i][j] == 'W')
				{
					wPower += groupSize * groupSize;
				}else{
					bPower += groupSize * groupSize;
				}
			}
		}
	}
	
	cout << wPower << " " << bPower;
}