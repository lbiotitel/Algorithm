#include<iostream>
#include<vector>


int N,M,X;
std::vector<int> graph[100001];
int visited[100001];
int ans = 0;

void solve(int node)
{
    visited[node] = 1;

    for(int i = 0; i < graph[node].size(); i++)
    {
        int next = graph[node][i];
        if(visited[next] == 0)
        {
            ans++;
            solve(next);
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(false);std::cin.tie(nullptr);
    
    std::cin >> N >> M;

    for(int i = 0; i < M; i++)
    {
        int from,to;
        std::cin >> from >> to;
        graph[to].push_back(from);
    }

    std::cin >> X;

    solve(X);

    std::cout << ans;
}