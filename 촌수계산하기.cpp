#include<iostream>
#include<vector>

int N;
std::vector<int> graph[101];
int visited[101];
int M;
int start;
int goal;
int ans = -1;


void solve(int node, int depth)
{
    //방문처리
    visited[node] = 1;
    //여러 사람을 거쳐 목표의 사람에 도착하면 몇개의 노드를
    //거쳐왔는지가 촌수가 된다.
    if(node == goal)
    {
        ans = depth-1;
        return;
    }

    //현재 노드와 연결된 다른 노드들을 탐색
    for(int i = 0; i < graph[node].size(); i++)
    {
        int next = graph[node][i];
        if(visited[next] == 0)
        {
            solve(next,depth+1);
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N;
    std::cin >> start >> goal;
    std::cin >> M;

    //그래프 정의
    for(int i = 0; i < M; i++)
    {
        int from,to;
        std::cin >> from >> to;
        graph[from].push_back(to);
        graph[to].push_back(from);
    }

    solve(start,1);

    std::cout << ans;
}