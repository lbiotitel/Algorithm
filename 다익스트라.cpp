#include<iostream>
#include<queue>
#include<algorithm>

int N,M;
int start,end;
int dist[1001];
std::vector<std::pair<int,int>> graph[1001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin>>N>>M;

    for(int i = 0; i < M; i++)
    {
        int from, to, weight;
        std::cin>> from >> to >> weight;
        graph[from].push_back({to,weight});
    }
    std::cin>> start >> end;
    //거리 정보 초기화
    for(int i = 1; i <= N; i++)
    {
        dist[i] = INT32_MAX;
    }

    std::priority_queue<std::pair<int,int>> queue;

    //시작지점점 큐에 넣고 시작지점 가중치는 0
    queue.push({start,0});
    dist[start] = 0;

    while(!queue.empty())
    {
        int cur = queue.top().first;
        int distance = -queue.top().second;
        queue.pop();
        
        if(dist[cur] < distance) continue;

        for(int i = 0; i < graph[cur].size(); i++)
        {
            int next = graph[cur][i].first;
            int cost = distance + graph[cur][i].second;
            if(dist[next] > cost)
            {
                dist[next] = cost;
                queue.push({next, -cost});
            }
        }
    }

    std::cout<<dist[end];
}