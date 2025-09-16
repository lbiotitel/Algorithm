#include <iostream>
#include<vector>
#include<queue>
using namespace std;

//2개의 정점을 무조건 지나야 한다.

int N;
int E;
int u,v;

priority_queue<pair<int,int>> pq;
vector<pair<int,int>> graph[801];
int dist[801][3];

void Da(int node,int index)
{
    dist[node][index] = 0;
    pq.push({0,node});

    while(!pq.empty())
    {
        int dis = -pq.top().first;
        int node = pq.top().second;
        pq.pop();
        for(int i = 0; i < graph[node].size(); i++)
        {
            int nextDis = graph[node][i].second;
            int nextNode = graph[node][i].first;
            if(dis + nextDis < dist[nextNode][index])
            {
                dist[nextNode][index] = dis + nextDis;
                pq.push({-(dis + nextDis), nextNode});
            }
        }
    }

}

int main() {

    cin >> N >> E;

    for(int i = 0; i < E; i++)
    {
        int from,to,weight;
        cin >> from >> to >> weight;
        graph[from].push_back({to,weight});
        graph[to].push_back({from,weight});
    }

    for(int i = 1; i <= N; i++)
        for(int j = 0; j <= 2; j++)
            dist[i][j] = 2e9;

    cin >> u >> v;
    
    Da(1,0);
    Da(u,1);
    Da(v,2);

    int path = min(dist[u][0] + dist[v][1] + dist[N][2],
        dist[v][0] + dist[u][2] + dist[N][1]);

    for(int i = 0; i < 2; i++)
    {
        if(dist[u][i] == 2e9 || dist[v][i] == 2e9 || 
            dist[N][i] == 2e9)
        {
            cout << "-1";
            exit(0);
        }
    }
    
    cout << path;
    
    return 0;
}