#include<iostream>
#include<vector>
#include<algorithm>

int W,H,T,S;
std::vector<std::pair<int,int>> pos;
int ans = 0;


int check(int y,int x)
{
    int count = 0;
    for(int i = 0; i < pos.size(); i++)
    {
        if(pos[i].first >= y && pos[i].first < y+S && 
        pos[i].second >= x && pos[i].second < x+S)count++;
    }

    return count;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> W >> H >> T >> S;

    int minY = 1000000;
    int maxY = -1;
    int minX = 1000000;
    int maxX = -1;
    for(int i = 0; i < T; i++)
    {
        int y,x;
        std::cin >> y >> x;
        pos.push_back({y,x});
        minY = std::min(minY,y);
        maxY = std::max(maxY,y);
        minX = std::min(minX,x);
        maxX = std::max(maxX,x);
    }

    for(int i = minY; i < maxY; i++)
    {
        for(int j = minX; j < maxX; j++)
        {
            ans = std::max(check(i,j),ans);
        }
    }

    std::cout << ans;
}