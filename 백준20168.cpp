#include<iostream>
#include<algorithm>
#include<vector>

int ans = 1000000000;
int N,M,C,A,B;
std::vector<std::pair<int,int>> graph[11];
int visited[11];

void solve(int node,int remain,int maxCost)
{
    
    visited[node] = 1;
    if(node == B)
    {
        ans = std::min(ans,maxCost);
        return;
    }


    for(int i = 0; i < graph[node].size(); i++)
    {
        int next = graph[node][i].first;
        int cost = graph[node][i].second;
        if(remain - cost < 0)continue;
        if(visited[next] == 0){
            visited[next] = 1;
            solve(next,remain-cost,std::max(maxCost,cost));
            visited[next] = 0;
        }
       
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M >> A >> B >> C;

    for(int i = 0; i < M; i++)
    {
        int from,to,weight;
        std::cin >> from >> to >> weight;
        graph[from].push_back({to,weight});
        graph[to].push_back({from,weight});
    }


    solve(A,C,0);

    if(ans == 1000000000)
    {
        std::cout << "-1";
        return 0;
    }
    std::cout << ans;
}