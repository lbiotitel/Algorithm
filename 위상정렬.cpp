#include<iostream>
#include<queue>
#include<vector>

std::vector<int> graph[100];
int visited[100];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    int m,n;

    std::cin>>m>>n;

    for(int i = 0; i < m; i++)
    {
        int from,to;
        std::cin>>from>>to;
        graph[from].push_back(to);
        visited[to]++;
    }

    std::queue<int> queue;

    for(int i = 0; i < n; i++)
    {
        if(visited[i] == 0)queue.push(i);
    }

    while(!queue.empty())
    {
        int tmp = queue.front();
        queue.pop();

        std::cout<<tmp;

        for(int i = 0; i < graph[tmp].size(); i++)
        {
            int next = graph[tmp][i];
            visited[next]--;
            if(visited[next] == 0)queue.push(next);
        }
    }
}