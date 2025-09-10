#include<iostream>
#include<string.h>
using namespace std;


int N,M;
int map[501][501];
int dp[501][501];

int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

int Solve(int y,int x)
{
	if(y == N - 1 && x == M - 1)return 1;
	if(dp[y][x] != -1)
		return dp[y][x];
		
	dp[y][x] = 0;

	for(int dir = 0; dir < 4; dir++)
	{
		int ny = y + dy[dir];
		int nx = x + dx[dir];
		if(ny < 0 || ny >= N || nx < 0 || nx >= M)
			continue;
		if(map[y][x] <= map[ny][nx])
			continue;
			
		dp[y][x] = dp[y][x] + Solve(ny,nx);
	}
	
	
	return dp[y][x];
}



int main()
{
	cin >> N >> M;
	
	memset(dp,-1,sizeof(dp));
	
	for(int i = 0; i < N; i++)
		for(int j = 0; j < M; j++)
			cin >> map[i][j];
		
			
	cout << Solve(0,0);
			

}