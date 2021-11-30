#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>

int N;
int map[21][21];
int visited[21][21];
int dy[] = {-1,0,1,0};
int dx[] = {0,-1,0,1};
int ans = 0;

int sharkY;
int sharkX;
int size = 2;
int eat = 0;


bool findCanEat()
{
	std::queue<std::pair<int,int>> queue;
	queue.push({sharkY,sharkX});
	visited[sharkY][sharkX] = 1;
	
	while(!queue.empty())
	{
		int y = queue.front().first;
		int x = queue.front().second;
		queue.pop();
		
		for(int i = 0; i < 4; i++)
		{
			int ny = y + dy[i];
			int nx = x + dx[i];
			if(ny < 0 || ny >= N || nx < 0 || nx >= N)continue;
			if(map[ny][nx] > size)continue;
			if(visited[ny][nx] == 0)
			{
				visited[ny][nx] = visited[y][x] + 1;
				queue.push({ny,nx}); 
			}
		}
	}	
	
	int eatY;
	int eatX;
	int min = 1000000;
	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < N; j++)
		{
			if(map[i][j] < size && map[i][j] != 0)
			{
				if(min > visited[i][j] && visited[i][j] != 0)
				{
					min = visited[i][j];
					eatY = i;
					eatX = j;
				}
			}
		}
	}
	
	if(min == 1000000)return false;
	
	map[eatY][eatX] = 0;
	ans += min - 1;
	eat++;
	if(eat == size)
	{
		size++;
		eat = 0;
	}
	sharkY = eatY;
	sharkX = eatX;
	
	return true;
}


void clear()
{
	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < N; j++)
		{
			visited[i][j] = 0;
		}
	}
}

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	std::cin >> N;
	
	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < N; j++)
		{
			std::cin >> map[i][j];
			if(map[i][j] == 9)
			{
				sharkY = i;
				sharkX = j;
				map[i][j] = 0;
			}
		}
	}
	
	
	while(true)
	{
		if(!findCanEat())break;
		clear();
	}
	
	std::cout << ans;
}