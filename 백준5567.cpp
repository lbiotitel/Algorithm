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
    //현재나와 현재의 친구와의 관계를 큐에 넣어줌
    queue.push({ 1,0 });
    //현재 노드 방문처리
    visited[1] = 1;

    while (!queue.empty())
    {
        int node = queue.front().first;
        int depth = queue.front().second;
        queue.pop();
        //친구의 친구까지만 ans를 증가시켜줌
        if (depth <= 2)ans++;


        //현재자신과 연결된 친구들을 탐색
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


    //그래프로 만들기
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