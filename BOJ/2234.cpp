#include<iostream>




int visited[51][51];
int n,m;
int map[51][51];
int count[51];
int dy[] = {0,-1,0,1};
int dx[] = {-1,0,1,0};

int dfs(int y, int x, int now)
{
    visited[y][x] = now;
    int ret = 1;
    for(int i = 0; i < 4; i++)
    {
        if(!(map[y][x] & (1 << i)))
        {
            int ny = y + dy[i];
            int nx = x + dx[i];
            if(ny < 0 || ny >= m || nx < 0 || nx >= n)continue;
            if(visited[ny][nx] == 0)
            {
                ret += dfs(ny,nx,now);
            }
        }
    }

    return ret;
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n >> m;

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            std::cin >> map[i][j];
        }
    }

    int max = 0;
    int index = 1;
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(visited[i][j] == 0)
            {
                int cnt = dfs(i,j,index);
                count[index] = cnt;
                max = std::max(count[index],max);
                index++;
            }
        }
    }

    int ans = 0;
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i + 1 < m)
            {
                int a = visited[i+1][j];
                int b = visited[i][j];
                if(a == b)continue;
                ans = std::max(ans,count[a] + count[b]);
            }
            if(j + 1 < n)
            {
                int a = visited[i][j+1];
                int b = visited[i][j];
                if(a == b)continue;
                ans = std::max(ans,count[a] + count[b]);
            }
        }
    }

    std::cout << index-1 << "\n" << max << "\n" << ans;
}