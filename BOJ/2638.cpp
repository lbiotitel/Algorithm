#include<iostream>
#include<algorithm>
#include<queue>

int N,M;
int map[101][101];
int visited[101][101];
int back[101][101];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int ans = 0;

bool check()
{
	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < M; j++)
		{
			if(map[i][j] == 1)return false;
		}
	}
	
	return true;
}


void melt()
{
	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < M; j++)
		{
			if(map[i][j] == 1)
			{
				int stack = 0;
				for(int dir = 0; dir < 4; dir++)
				{
					int ny = i + dy[dir];
					int nx = j + dx[dir];
					if(ny < 0 || ny >= N || nx < 0 || nx >= M)continue;
					if(back[ny][nx] == 7)
					{
						stack++;
					}
				}
				if(stack >= 2)map[i][j] = 0;
			}
		}
	}
}


void backUp(int arr1[101][101], int arr2[101][101])
{
	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < M; j++)
		{
			arr1[i][j] = arr2[i][j];
		}
	}
}


void findMeltArea()
{
	std::queue<std::pair<int,int>> queue;
	visited[0][0] = 1;
	queue.push({0,0});
	back[0][0] = 7;
	
	while(!queue.empty())
	{
		int y = queue.front().first;
		int x = queue.front().second;
		queue.pop();	
		
		for(int i = 0; i < 4; i++)
		{
			int ny = y + dy[i];
			int nx = x + dx[i];
			if(ny < 0 || ny >= N || nx < 0 || nx >= M)continue;
			if(visited[ny][nx] == 0 && back[ny][nx] == 0)
			{
				visited[ny][nx] = 1;
				back[ny][nx] = 7;
				queue.push({ny,nx});
			}
		}
	}
	
	
	for(int i = 0; i < N; i++)for(int j = 0; j < M; j++)visited[i][j] = 0;
	
}

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	std::cin >> N >> M;
	
	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < M; j++)
		{
			std::cin >> map[i][j];
		}
	}
	
	while(!check())
	{
		ans++;
		backUp(back,map);
		findMeltArea();
		melt();
	}
	
	
	std::cout << ans;
}

