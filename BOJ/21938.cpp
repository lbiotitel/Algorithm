#include<iostream>
#include<vector>

int N,M,T;
int map[1001][4000];
int visited[1001][4000];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};


void solve(int y,int x)
{
    visited[y][x] = 1;

    for(int i = 0; i < 4; i++)
    {
        int ny = y + dy[i];
        int nx = x + dx[i];
        if(ny < 0 || ny >= N || nx < 0 || nx >= M * 3)continue;
        if(visited[ny][nx] == 0 && map[ny][nx] == 255)
        {
            solve(ny,nx);
        }
    }
}

int main()
{
    std::cin >> N >> M;


    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M * 3; j++)
        {
            std::cin >> map[i][j];
        }
    }

    std::cin >> T;

    int count = 0;
    for(int i = 0; i < N; i++)
    {
        int sum = 0;
        for(int j = 0; j < M * 3; j++)
        {
            sum += map[i][j];
            count++;
            if(count == 3)
            {
                count = 0;
                sum /= 3;
                if(sum < T)
                {
                    for(int m = j; m >= j-2; m--)
                    {
                        map[i][m] = 0;
                    }
                }else
                {
                    for(int m = j; m >= j-2; m--)
                    {
                        map[i][m] = 255;
                    }
                }
                sum = 0;
            }
        }
    }

    int ans = 0;
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M * 3; j++)
        {
            if(visited[i][j] == 0 && map[i][j] == 255)
            {
                ans++;
                solve(i,j);
            }
        }
    }

    std::cout << ans;
}