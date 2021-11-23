#include <iostream>
#include<vector>
#include<algorithm>

int N,M,K;
int map[101][101];
int visited[101][101];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int count = 1;
int ans = 0;

void find(int y, int x)
{
	visited[y][x] = 1;
	
	for(int i = 0; i < 4; i++)
	{
		int ny = y + dy[i];
		int nx = x + dx[i];
		if(ny < 0 || ny >= N || nx < 0 || nx >= M)continue;
		if(visited[ny][nx] == 0 && map[ny][nx] == 1)
		{
			count++;
			visited[ny][nx] = 1;
			find(ny,nx);
		}
	}
}

int main()
{
	std::cin >> N >> M >>K;
	
	for(int i = 0; i < K; i++)
	{
		int y,x;
		std::cin >> y >> x;
		map[y-1][x-1] = 1;
	}
	
	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < M; j++)
		{
			if(visited[i][j] == 0 && map[i][j] == 1)
			{
				find(i,j);
				ans = std::max(ans,count);
				count = 1;
			}
		}
	}
	
	std::cout << ans;
}

