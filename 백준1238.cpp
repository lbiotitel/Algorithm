#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>


int N,M,X;
std::vector<std::pair<int,int>> graph[1001];
int dis[1001];
int dis2[1001][1001];

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N >> M >> X;

    for(int i = 0; i < M; i++)
    {
        int from,to,w;
        std::cin >> from >> to >> w;
        graph[from].push_back({to,w});
    }

    for(int i = 0; i <= N; i++)dis[i] = 10000000;

    //X를 시작점으로 다익스트라 수행
    std::priority_queue<std::pair<int,int>> queue;
    queue.push({0,X});
    dis[X] = 0;

    while(!queue.empty())
    {
        int now = queue.top().second;
        int distance = -queue.top().first;
        queue.pop();

        if(dis[now] < distance)continue;

        for(int i = 0; i < graph[now].size(); i++)
        {
            int cost = distance + graph[now][i].second;
            if(dis[graph[now][i].first] > cost)
            {
                dis[graph[now][i].first] = cost;
                queue.push({-cost,graph[now][i].first});
            }
        }
    }

    //모든 N개의 노드들을 시작점으로 다익스트라 수행
    for(int node = 1; node <= N; node++)
    {
        for(int i = 0; i <= N; i++)dis2[node][i] = 10000000;

        std::priority_queue<std::pair<int,int>> queue;
        queue.push({0,node});
        dis2[node][node] = 0;

        while(!queue.empty())
        {
            int now = queue.top().second;
            int distance = -queue.top().first;
            queue.pop();

            if(dis2[node][now] < distance)continue;

            for(int i = 0; i < graph[now].size(); i++)
            {   
                int cost = distance + graph[now][i].second;
                if(dis2[node][graph[now][i].first] > cost)
                {
                    dis2[node][graph[now][i].first] = cost;
                    queue.push({-cost,graph[now][i].first});
                }
            }
        }
    }


    //왕복한 거리중에 가장 큰 값을 계산
    int ans = 0;
    for(int i = 1; i <= N; i++)
    {
        int w = dis2[i][X] + dis[i];
        ans = std::max(w,ans);
    }

    std::cout << ans;
}