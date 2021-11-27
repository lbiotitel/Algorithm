#include<iostream>
#include<algorithm>
#include<string>

int N;
char mine[11][11];
char map[11][11];
char ans[11][11];
int dy[] = {-1,0,1,0,-1,1,1,-1};
int dx[] = {0,1,0,-1,1,1,-1,-1};


void showAll()
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            if(mine[i][j] == '*')
            {
                ans[i][j] = '*';
            }
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        std::string input;
        std::cin >> input;
        for(int j = 0; j < input.length(); j++)
        {
            mine[i][j] = input[j];
        }
    }

    for(int i = 0; i < N; i++)
    {
        std::string input;
        std::cin >> input;
        for(int j = 0; j < input.length(); j++)
        {
            map[i][j] = input[j];
        }
    }

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            ans[i][j] = '.';
        }
    }

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            if(map[i][j] == 'x')
            {
                if(mine[i][j] == '*')
                {
                    showAll();
                }else
                {
                    int cnt = 0;
                    for(int dir = 0; dir < 8; dir++)
                    {
                        int ny = i + dy[dir];
                        int nx = j + dx[dir];
                        if(ny < 0 || ny >= N || nx < 0 || nx >= N)continue;
                        if(mine[ny][nx] == '*')
                        {
                            cnt++;
                        }
                    }
                    ans[i][j] = cnt + '0';
                }
            }
        }
    }


    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            std::cout << ans[i][j];
        }
        std::cout << "\n";
    }
}