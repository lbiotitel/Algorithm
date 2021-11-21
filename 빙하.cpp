#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>

int N,M;
int map[201][201];
int visited[201][201];
int back[201][201];
int ans = 0;
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

bool check()
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            if(map[i][j] != 0)return false;
        }
    }

    return true;
}

void count()
{
    int cnt = 0;
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            if(map[i][j] == 1)cnt++;
        }
    }

    ans = cnt;
}

void copy(int arr1[201][201] , int arr2[201][201])
{
   for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            arr1[i][j] = arr2[i][j];
        }
    } 
}

void reset()
{
    for(int i = 0; i < N; i++)for(int j = 0; j < M; j++)visited[i][j] = 0;
}

void findWaterArea()
{
    std::queue<std::pair<int,int>> queue;
    queue.push({0,0});
    visited[0][0] = 1;
    back[0][0] = 2;

    while(!queue.empty())
    {
        int y = queue.front().first;
        int x = queue.front().second;
        queue.pop();

        for(int i = 0; i < 4; i++)
        {
            int ny = y + dy[i];
            int nx = x + dx[i];
            if(ny < 0 || ny >= N || nx < 0 || nx >= M)continue;
            if(visited[ny][nx] == 0 && map[ny][nx] == 0)
            {
                visited[ny][nx] = 1;
                back[ny][nx] = 2;
                queue.push({ny,nx});
            }
        } 
    }

    reset();
}

void findMeltArea()
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            if(map[i][j] == 0)continue;
            for(int dir = 0; dir < 4; dir++)
            {
                int ny = i + dy[dir];
                int nx = j + dx[dir];
                if(ny < 0 || ny >= N || nx < 0 || nx >= M)continue;
                if(back[ny][nx] == 2)
                {
                    map[i][j] = 0;
                }
            }
        }
    }

}

int main()
{
    std::cin >> N >> M;

    for(int i = 0; i < N; i++)for(int j = 0; j < M; j++)std::cin >> map[i][j];

    int T = 0;
    while(!check())
    {
        count();
        T++;
        copy(back,map);
        findWaterArea();
        findMeltArea();
    }


    std::cout << T << " " << ans;
}