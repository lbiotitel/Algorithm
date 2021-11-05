#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>


std::vector<std::pair<int,long long>> graph[10001];
int N,M,S,E;
int visited[10001];



bool bfs(int limit,int node)
{
    std::queue<int> queue;
    queue.push(node);
    visited[node] = 1;

    while(!queue.empty())
    {
        int now = queue.front();queue.pop();
        if(now == E)return true;
        for(int i = 0; i < graph[now].size(); i++)
        {
            int nextNode = graph[now][i].first;
            int cost = graph[now][i].second;
            if(cost < limit)continue;
            if(visited[nextNode] == 0)
            {
                visited[nextNode] = 1;
                queue.push(nextNode);
            }
        }
    }

    return false;
}   

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);


    std::cin >> N >> M;

    for(int i = 0; i < M; i++)
    {
        int from,to;
        long long dis;
        std::cin >> from >> to >> dis;
        graph[from].push_back({to,dis});
        graph[to].push_back({from,dis});
    }

    std::cin >> S >> E;

    long long left = 1;
    long long right = 1000000000;

    int ans = 0;
    //무게 결정
    while (left <= right)
    {
        long long mid = (left + right) / 2;
        if(bfs(mid,S))
        {
            ans = mid;
            left = mid + 1;
        }else
        {   
            right = mid - 1;
        }
        for(int i = 1; i <= N; i++)visited[i] = 0;
    }
    

    std::cout << ans;

}