#include<iostream>

int W,H;
int arr[101][101];
int visited[101][101];
int ans = 0;
int dy[] = {-1,-1,0,0,1,1};
int dx[] = {-1,0,1,-1,0,1};
int dy2[] = {-1,-1,0,0,1,1};
int dx2[] = {0,1,-1,1,0,1};


void dfs(int y,int x)
{
    visited[y][x] = 1;

    for(int i = 0; i < 6; i++)
    {
        int ny;
        int nx;
        if((y + 1) % 2 == 0)
        {
            ny = y + dy[i];
            nx = x + dx[i];
        }else
        {
            ny = y + dy2[i];
            nx = x + dx2[i];
        }
        if(arr[ny][nx] == 0)ans++;
        if(ny < 0 || ny >= H || nx < 0 || nx >= W)continue;
        if(visited[ny][nx] == 0 && arr[ny][nx] == 1)
        {
            dfs(ny,nx);
        }
    }
}

bool check(int y, int x)
{
    for(int i = 0; i < 6; i++)
    {
        int ny;
        int nx;
        if((y + 1) % 2 == 0)
        {
            ny = y + dy[i];
            nx = x + dx[i];
        }else
        {
            ny = y + dy2[i];
            nx = x + dx2[i];
        }
        if(arr[ny][nx] == 0)return false;
    }

    return true;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> W >> H;

    int sum = 0;

    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < W; j++)
        {
            std::cin >> arr[i][j];
            if(check(i,j))ans-=6;
        }
    }

    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < W; j++)
        {
            if(visited[i][j] == 0 && arr[i][j] == 1)
            {
                dfs(i,j);
            }
        }
    }

    std::cout << ans;
}