#include<iostream>
#include<algorithm>

int N,M,K;
int map[101][101];
int visited[101][101];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int ans = 0;
int count = 0;

int dfs(int y,int x)
{
    visited[y][x] = 1;
    count++;

    for(int i = 0; i < 4; i++)
    {
        int ny = y + dy[i];
        int nx = x + dx[i];

        if(nx < 0 || nx >= M || ny < 0 || ny >= N)continue;
        if(visited[ny][nx] == 0 && map[ny][nx] == 1)
        {
            dfs(ny,nx);
        }
    }

    return count;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M >> K;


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
            if(map[i][j] == 1 && visited[i][j] == 0)
            {
                dfs(i,j);
                ans = std::max(count,ans);
                count = 0;
            }
        }
    }

    std::cout << ans;
}