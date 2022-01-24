#include<iostream>
#include<vector>
#include<algorithm>

int map[34][34];
int N,M,H;
int ans = 10000000;

bool check()
{
    for(int i = 1; i <= N; i++)
    {
        int start = i;
        for(int j = 1; j <= H; j++)
        {
            if(map[j][start])start++;
            else if(map[j][start-1])start--;
        }
        if(start != i)return false;
    }
    return true;
}

void solve(int here,int cnt)
{
    if(cnt > 3)return;
    if(ans <= cnt)return;
    if(check())
    {
        ans = std::min(ans,cnt);
        return;
    }

    for(int i = here; i <= H; i++)
    {
        for(int j = 1; j <= N; j++)
        {
            if(map[i][j] || map[i][j-1] || map[i][j+1])continue;
            map[i][j] = 1;
            solve(i,cnt+1);
            map[i][j] = 0;
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N >> M >> H;

    for(int i = 0; i < M; i++)
    {
        int from,to;
        std::cin >> from >> to;
        map[from][to] = 1;
    }

    solve(0,0);

    if(ans == 10000000)
    {
        std::cout << "-1";
        return 0;
    }
    std::cout << ans;
}