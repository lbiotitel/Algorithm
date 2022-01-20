#include<iostream>
#include<vector>
#include<algorithm>

int map[11][11];
int ans = 1000000;
std::vector<std::pair<int,int>> paperPos;
int visited[11][11];
int paper[6] = {0,5,5,5,5,5};


bool check()
{
    for(int i = 0; i < 10; i++)
    {
        for(int j = 0; j < 10; j++)
        {
            if(map[i][j] == 1)return false;
        }
    }
    return true;
}


bool canPaste(std::pair<int,int> pos,int type)
{
    for(int i = pos.first; i < pos.first + type; i++)
    {
        for(int j = pos.second; j < pos.second + type; j++)
        {
            if(map[i][j] == 0)return false;
        }
    }

    return true;
}

void paste(std::pair<int,int> pos,int type)
{
    for(int i = pos.first; i < pos.first + type; i++)
    {
        for(int j = pos.second; j < pos.second + type; j++)
        {
            map[i][j] = 0;
        }
    }
}

void reset(std::pair<int,int> pos,int type)
{
    for(int i = pos.first; i < pos.first + type; i++)
    {
        for(int j = pos.second; j < pos.second + type; j++)
        {
            map[i][j] = 1;
        }
    }
}

void solve(int sel,int count)
{
    if(ans <= count)return;
    if(sel == paperPos.size())
    {
        if(!check())return;
        ans = std::min(ans,count);
        return;
    }

    if(map[paperPos[sel].first][paperPos[sel].second] == 0)solve(sel+1,count);
    for(int i = 1; i <= 5; i++)
    {
        if(canPaste(paperPos[sel],i) && paper[i] > 0)
        {
            paste(paperPos[sel],i);
            paper[i]--;
            solve(sel+1,count+1);
            paper[i]++;
            reset(paperPos[sel],i);
        }else continue;
    }

    return;
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    for(int i = 0; i < 10; i++)
    {
        for(int j = 0; j < 10; j++)
        {
            std::cin >> map[i][j];
            if(map[i][j] == 1)
            {
                paperPos.push_back({i,j});
            }
        }
    }

    solve(0,0);

    if(ans == 1000000)
    {
        std::cout << "-1";
        return 0;
    }
    std::cout << ans;
}