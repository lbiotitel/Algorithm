#include<iostream>
#include<string.h>
using namespace std;



int N;
int map[501][501];
int dp[501][501];

int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

int Dfs(int y,int x)
{
	
	if(dp[y][x])
		return dp[y][x];
		
    dp[y][x] = 1;

	for(int dir = 0; dir < 4; dir++)
	{
		int ny = y + dy[dir];
		int nx = x + dx[dir];
		
		if(ny < 0 || ny >= N || nx < 0 || nx >= N)
			continue;
		if(map[y][x] >= map[ny][nx])
			continue;
        dp[y][x] = max(dp[y][x], 1 + Dfs(ny, nx));
	}
    
	
	return dp[y][x];
}


void Solve()
{
	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < N; j++)
		{
			Dfs(i,j);
		}
	}
}



int main()
{
	cin >> N;
	
	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < N; j++)
		{
			cin >> map[i][j];
		}
	}
	
	Solve();

    int ans = 0;

    for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < N; j++)
		{
			ans = max(ans,dp[i][j]);
		}
	}

    cout << ans;
}