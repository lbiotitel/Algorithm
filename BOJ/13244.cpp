#include<iostream>
#include<vector>


int t;


void dfs(int now,int visited[1001],std::vector<int> graph[1001])
{
    visited[now] = 1;
    for(int i = 0; i < graph[now].size(); i++)
    {
        int next = graph[now][i];
        if(visited[next] == 0)
        {
            dfs(next,visited,graph);
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> t;

    for(int i = 0; i < t; i++)
    {
        int n,m;
        std::cin >> n >> m;
        std::vector<int> tree[1001];
        int visited[1001] = {0,};
        int indegree[1001] = {0,};

        for(int i = 0; i < m; i++)
        {
            int from,to;std::cin >> from >> to;
            tree[from].push_back(to);
            tree[to].push_back(from);
        }

        int cnt = 0;
        for(int i = 1; i <= n; i++)
        {
            if(visited[i] == 0){
                dfs(i,visited,tree);
                cnt++;
            }
        }

        if(cnt == 1 && n-1 == m)
        {
            std::cout << "tree\n";
        }else{
            std::cout << "graph\n";
        }
    }
}
