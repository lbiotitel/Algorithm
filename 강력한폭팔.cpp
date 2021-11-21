#include<iostream>
#include<vector>
#include<algorithm>


int N;
int map[25][25];
int back[25][25];
std::vector<std::pair<int, int>> pos;
int ans = 0;
int dy[][4] = {{-1,1,-2,2},{-1,0,1,0},{-1,-1,1,1}};
int dx[][4] = {{0,0,0,0},{0,1,0,-1},{-1,1,1,-1}};


void boom(int type, int y, int x)
{
    back[y][x] = 7;
    for(int i = 0; i < 4; i++)
    {
        int ny = y + dy[type-1][i];
        int nx = x + dx[type-1][i];
        if(ny < 0 || ny >= N || nx < 0 || nx >= N)continue;
        back[ny][nx] = 7;
    }
}


int check()
{

    int cnt = 0;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            if (map[i][j] != 0)
            {
                boom(map[i][j], i, j);
            }
        }
    }

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            if (back[i][j] == 7)
            {
                cnt++;
            }
        }
    }
    for (int i = 0; i < N; i++)for (int j = 0; j < N; j++)back[i][j] = 0;
    return cnt;
}

void solve(int depth)
{
    if (depth == pos.size())
    {
        int cnt = check();
        ans = std::max(cnt,ans);
        return;
    }

    for (int i = 1; i <= 3; i++)
    {
        map[pos[depth].first][pos[depth].second] = i;
        solve(depth + 1);
    }
}

int main()
{
    std::cin >> N;

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            std::cin >> map[i][j];
            if (map[i][j] == 1)pos.push_back({ i,j });
        }
    }
    solve(0);

    std::cout << ans;
}