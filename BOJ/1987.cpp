#include<iostream>
#include<string>
using namespace std;


int R,C;
char map[21][21];
int ans = 0;
int visited[27];

int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

void Search(int y, int x,int step)
{
	ans = max(step,ans);
	for(int dir = 0; dir < 4; dir++)
	{
		int ny = y + dy[dir];
		int nx = x + dx[dir];
		if(ny < 0 || ny >= R || nx < 0 || nx >= C)continue;
		if(visited[map[ny][nx] - 'A'] == 1)continue;
		visited[map[ny][nx] - 'A'] = 1;
		Search(ny,nx,step + 1);
		visited[map[ny][nx] - 'A'] = 0;
	}
}


int main()
{
	cin >> R >> C;
	
	for(int i = 0; i < R; i++)
	{
		string str; cin >> str;
		for(int j = 0; j < str.size(); j++)
		{
			map[i][j] = str[j];
		}
	}
	
	visited[map[0][0] - 'A'] = 1;
	Search(0,0,1);
	
	cout << ans;
}