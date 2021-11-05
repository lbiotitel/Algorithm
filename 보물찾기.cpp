#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>

int N;
int map[101][101];
int dis[3][101][101];
std::vector<std::pair<int,int>> start;
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int ans[1000];

void bfs(int index, int y, int x)
{
    std::queue<std::pair<int,int>> queue;
    queue.push({y,x});
    dis[index][y][x] = 1;

    while(!queue.empty())
    {
        int _y = queue.front().first;
        int _x = queue.front().second;
        queue.pop();
        for(int i = 0; i < 4; i++)
        {
            int ny = _y + dy[i];
            int nx = _x + dx[i];
            if(ny < 0 || ny >= N || nx < 0 || nx >= N)continue;
            if(dis[index][ny][nx] == 0 && map[ny][nx] != 1)
            {
                dis[index][ny][nx] = dis[index][_y][_x] + 1;
                queue.push({ny,nx});
            }
        }
    }
}

int  main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)for(int j = 0; j < N; j++)std::cin >> map[i][j];

    for(int i = 0; i < 3; i++)
    {
        int y,x;
        std::cin >> y >> x;
        start.push_back({y-1,x-1});
    }

    for(int i = 0; i < 3; i++)
    {
        bfs(i,start[i].first,start[i].second);
    }

    for(int j = 0; j < N; j++)
    {
        for(int k = 0; k < N; k++)
        {
            if(dis[0][j][k]-1 == -1 || dis[1][j][k]-1 == -1 || dis[2][j][k]-1 == -1)continue;
            int max = std::max(dis[0][j][k]-1,std::max(dis[1][j][k]-1,dis[2][j][k]-1));
            ans[max]++;
        }
    }

    for(int i = 1; i <= 999; i++)
    {
        if(ans[i] != 0)
        {
            std::cout << ans[i]; 
            return 0;
        }
    }

    std::cout << "-1";
}