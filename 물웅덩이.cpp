#include<iostream>


char map[101][101];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int visited[101][101];
int R,C;
int ans = 0;


void dfs(int y,int x)
{
    visited[y][x] = 1;

    for(int i = 0; i < 4; i++)
    {
        int ny = y + dy[i];
        int nx = x + dx[i];
        if(nx < 0 || nx >= C || ny < 0 || ny >= R)continue;
        if(map[ny][nx] == '#' && visited[ny][nx] == 0)
        {
            visited[ny][nx] = 1;
            dfs(ny,nx);
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> R >> C;

    for(int i = 0; i < R; i++)for(int j = 0; j < C; j++)std::cin>>map[i][j];   

    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            if(map[i][j] == '#' && visited[i][j] == 0)
            {
                dfs(i,j);
                ans++;
            }
        }
    } 

    std::cout << ans;
}