#include<iostream>
#include<queue>

int W,H;
int map[1001][1001];
int visited[1001][1001];
int visited2[1001][1001];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int ans = 100000000;
int sx = 0;
int sy = 0;
int sx2 = 0;
int sy2 = 0;


void Fruittoknight()
{
    std::queue<std::pair<int,int>> queue;
    visited2[sy2][sx2] = 1;
    queue.push({sy2,sx2});

    while(!queue.empty())
    {
        int y = queue.front().first;
        int x = queue.front().second;
        queue.pop();


        for(int i = 0; i < 4; i++)
        {
            int ny = y + dy[i];
            int nx = x + dx[i];
            if(nx < 0 || nx >= W || ny < 0 || ny >= H)continue;
            if(map[ny][nx] == 1)continue;
            if(visited2[ny][nx] == 0)
            {
                visited2[ny][nx] = visited2[y][x] + 1;
                queue.push({ny,nx});
            }
        }
    }
}

void findFruit()
{
    std::queue<std::pair<int,int>> queue;
    visited[sy][sx] = 1;
    queue.push({sy,sx});


    while(!queue.empty())
    {
        int y = queue.front().first;
        int x = queue.front().second;
        queue.pop();

        for(int i = 0; i < 4; i++)
        {
            int ny = y + dy[i];
            int nx = x + dx[i];
            if(nx < 0 || nx >= W || ny < 0 || ny >= H)continue;
            if(map[ny][nx] == 1)continue;
            if(visited[ny][nx] == 0)
            {
                visited[ny][nx] = visited[y][x] + 1;
                queue.push({ny,nx});
            }
        }
    }
}


void findFruitStart()
{
    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < W; j++)
        {
            if(visited[i][j] == 0 || visited2[i][j] == 0)continue;
            if(map[i][j] == 4)
            {
                int sum = visited[i][j] + visited2[i][j];
                ans = std::min(ans,sum);
            }
        }
    }


}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> W >> H;

    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < W; j++)
        {
            int input;
            std::cin >> input;
            map[i][j] = input;
            if(input == 2)
            {
                sy = i;
                sx = j;
            }
            if(input == 3)
            {
                sy2 = i;
                sx2 = j;
            }
        }
    }


    findFruit();
    Fruittoknight();
    findFruitStart();

    std::cout << ans - 2;   
}