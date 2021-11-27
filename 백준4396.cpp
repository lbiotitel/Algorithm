#include<iostream>
#include<algorithm>
#include<string>

int N;
char mine[11][11];
char map[11][11];
char ans[11][11];
int dy[] = {-1,0,1,0,-1,1,1,-1};
int dx[] = {0,1,0,-1,1,1,-1,-1};

//모든 지뢰위치 보여주기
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


    //초기화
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
                    //만약 누른 곳이 지뢰 이면 모든 지뢰의 위치를 다 보여줘야함
                    showAll();
                }else
                {
                    //상 하 좌 우 대각선을 모두 보고 지뢰의 개수를 세고 개수를 ans에 저장.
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
                    //숫자를 문자로 바꿈
                    ans[i][j] = cnt + '0';
                }
            }
        }
    }


    //출력
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            std::cout << ans[i][j];
        }
        std::cout << "\n";
    }
}