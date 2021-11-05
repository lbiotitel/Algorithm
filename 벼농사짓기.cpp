#include<iostream>
#include<vector>
#include<algorithm>

int L,N;
std::vector<std::pair<int,int>> vec; 
int ans = 0;


void dfs(int depth,int length,int size)
{
    if(length > L)return;
    if(depth == N)
    {
        if(length != L)return;
        ans = std::max(ans,size);
        return;
    }

    dfs(depth+1,length+vec[depth].first,std::min(size,vec[depth].second));
    dfs(depth+1,length,size);
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> L >> N;


    for(int i = 0; i < N; i++)
    {
        int length,size;
        std::cin >> length >> size;
        vec.push_back({length,size});
    }


    dfs(0,0,100000000);


    std::cout << ans;
}