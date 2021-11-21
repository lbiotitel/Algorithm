#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>

int N, M;
std::vector<int> graph[501];
int visited[501];
int ans = 0;

void solve()
{
    std::queue<std::pair<int, int>> queue;
    queue.push({ 1,0 });
    visited[1] = 1;

    while (!queue.empty())
    {
        int node = queue.front().first;
        int depth = queue.front().second;
        queue.pop();
        if (depth <= 2)
        {
            ans++;
        }

        for (int i = 0; i < graph[node].size(); i++)
        {
            int next = graph[node][i];
            if (visited[next] == 0)
            {
                visited[next] = 1;
                queue.push({ next,depth + 1 });
            }
        }
    }
}

int main()
{
    std::cin >> N >> M;

    for (int i = 0; i < M; i++)
    {
        int from, to;
        std::cin >> from >> to;
        graph[from].push_back(to);
        graph[to].push_back(from);
    }

    solve();

    std::cout << ans-1;
}