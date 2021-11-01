#include<iostream>
#include<vector>
#include<algorithm>

int split[17];
std::vector<std::pair<int,int>> vec;
int N;
int ans = 1000000000;


void compare()
{
    std::vector<int> white;
    std::vector<int> black;
    for(int i = 0; i < N; i++)
    {
        if(split[i] == 1)white.push_back(vec[i].first);
    }

    for(int i = 0; i < N; i++)
    {
        if(split[i] == 0)black.push_back(vec[i].second);
    }
    
    if(white.size() == black.size())
    {
        int whitePow = 0;
        int blackPow = 0;
        for(int i = 0; i < white.size(); i++)whitePow+=white[i];
        for(int i = 0; i < black.size(); i++)blackPow+=black[i];
        ans = std::min(ans,std::abs(whitePow-blackPow));
        return;
    }else{
        return;
    }
}

void solve(int depth)
{
    if(depth == N)
    {
        compare();
        return;
    }

    split[depth] = 1;
    solve(depth+1);
    split[depth] = 0;
    solve(depth+1);
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        int black, white;
        std::cin >> white >> black;
        vec.push_back({white,black});
    }   

    solve(0);


    std::cout << ans;
}