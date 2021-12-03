#include<iostream>


int N;
int map[16][16];
int ans = 0;

void solve(int state,int y, int x)
{
	if(y < 0 || y >= N || x < 0 || x >= N)return;
	if(y ==	N-1 && x == N-1)
	{
		ans++;
		return;
	}
	
	//현재가 가로일때
	if(state == 0)
	{
		if(map[y][x+1] == 0)
		{
			solve(state,y,x+1);
		}
		if(map[y+1][x+1] == 0 && map[y][x+1] == 0 && map[y+1][x] == 0)
		{
			solve(2,y+1,x+1);
		}
	//현재가 세로일때
	}else if(state == 1)
	{
		if(map[y+1][x] == 0)
		{
			solve(state,y+1,x);
		}
		if(map[y+1][x+1] == 0 && map[y][x+1] == 0 && map[y+1][x] == 0)
		{
			solve(2,y+1,x+1);
		}
	//현재가 대각선일 때
	}else
	{
		if(map[y][x+1] == 0)
		{
			solve(0,y,x+1);
		}
		if(map[y+1][x] == 0)
		{
			solve(1,y+1,x);
		}
		if(map[y+1][x+1] == 0 && map[y][x+1] == 0 && map[y+1][x] == 0)
		{
			solve(2,y+1,x+1);
		}
	}
}

int main()
{
	std::cin >> N;
	
	for(int i = 0; i < N; i++)for(int j = 0; j < N; j++)std::cin >> map[i][j];
	
	solve(0,0,1);
	
	
	std::cout << ans;
}