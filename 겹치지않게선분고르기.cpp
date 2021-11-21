#include<iostream>
#include<vector>
#include<algorithm>


int N;
std::vector<std::pair<int,int>> pos;
int ans = 0;


void solve(int depth,int end,int count)
{
    if(depth == pos.size())
    {
        ans = std::max(count,ans);
        return;   
    }


    if(pos[depth].first > end)
    {
        solve(depth+1,pos[depth].second,count+1);
    }
    solve(depth+1,end,count);
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        int y,x;
        std::cin >> y >> x;
        pos.push_back({y,x});
    }

    std::sort(pos.begin(),pos.end());

    solve(0,0,0);

    std::cout << ans;
}