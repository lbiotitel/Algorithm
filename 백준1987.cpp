#include<iostream>
#include<queue>
#include<algorithm>
#include<map>


int R,C;
char map[21][21];
int visited[21][21];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int ans = 0;
int eng[27];


void solve(int y, int x,int cnt)
{
    ans = std::max(cnt,ans);

    for(int i = 0; i < 4; i++)
    {
        int ny = y + dy[i];
        int nx = x + dx[i];
        if(ny < 0 || ny >= R || nx < 0 || nx >= C)continue;
        if(eng[map[ny][nx]-'A'] != 0)continue;
        if(visited[ny][nx] == 0)
        {
            visited[ny][nx] = 1;
            eng[map[ny][nx]-'A'] = 1;
            solve(ny,nx,cnt+1);
            eng[map[ny][nx]-'A'] = 0;
            visited[ny][nx] = 0;
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin >> R >> C;

    for(int i = 0; i < R; i++)
    {
        std::string input;
        std::cin >> input;
        for(int j = 0; j < input.length(); j++)
        {
            map[i][j] = input[j];
        }
    }

    visited[0][0] = 1;
    eng[map[0][0]-'A'] = 1;
    solve(0,0,1);


    std::cout << ans;
}
