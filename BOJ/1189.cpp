#include<iostream>


int visited[6][6];
char map[6][6];
int R,C,K;
int ans = 0;
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

void solve(int y,int x,int dis)
{
    if(y == 0 && x == C - 1)
    {   
        if(dis == K)ans++;
        return; 
    }

    for(int dir = 0; dir < 4; dir++)
    {
        int ny = y + dy[dir];
        int nx = x + dx[dir];
        if(ny < 0 || ny >= R || nx < 0 || nx >= C)continue;
        if(map[ny][nx] == 'T')continue;
        if(visited[ny][nx] == 0)
        {
            visited[ny][nx] = 1;
            solve(ny,nx,dis+1);
            visited[ny][nx] = 0;
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> R >> C >> K;

    for(int i = 0; i < R; i++)
    {
        std::string input;
        std::cin >> input;
        for(int j = 0; j < C; j++)
        {
            map[i][j] = input[j];
        }
    }

    visited[R-1][0] = 1;
    solve(R-1,0,1);

    std::cout << ans;
}