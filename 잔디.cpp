#include<iostream>
#include<queue>
#include<algorithm>

int N;
int map[31][31];
int visited[31][31];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
std::queue<std::pair<int,int>> queue;


void bfs()
{
    
    while(!queue.empty())
    {
        int y = queue.front().first;
        int x = queue.front().second;
        queue.pop();

        for(int i = 0; i < 4; i++)
        {
            int ny = y + dy[i];
            int nx = x + dx[i];

            if(ny < 0 || ny >= N || nx < 0 || nx >= N)continue;
            if(map[ny][nx] == 1)continue;
            if(visited[ny][nx] == 0)
            {
                visited[ny][nx] = visited[y][x] + 1;
                queue.push({ny,nx});
            }
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            std::cin >> map[i][j];
            if(map[i][j] == 2)
            {
                queue.push({i,j});
                visited[i][j] = 1;
            }
        }
    }

    bfs();

    int ans = 0;
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            ans = std::max(ans,visited[i][j]);
        }
    }

    std::cout << ans - 1;
}