#include <string>
#include <vector>
#include<queue>
#include<iostream>
using namespace std;

//S에서 갈 수 있는 최단 경로를 구하고 그다음 A와 B에서 갈 수 있는 최단경로를 각각
//구한뒤 특정 X 부분 까지 합승을 햇을 때를 전부 탐색하면서 보면되지 않으까?
//다익스트라가 필요하다

#define INF 2e9
vector<pair<int,int>> graph[201];
int N;

vector<int> dikjstra(int startNode)
{
    vector<int> dist(N + 1, INF);
    
    dist[startNode] = 0;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0, startNode});
    
    while(!pq.empty())
    {
        pair<int,int> now = pq.top(); pq.pop();
        int node = now.second;
        int cost = now.first;
        //이미 코스트가 저장된 값보다 크다면 볼 필요가 없음
        if(cost > dist[node])continue;
        
        for(int i = 0; i < graph[node].size(); i++)
        {
            int nextNode = graph[node][i].first;
            int nextCost = graph[node][i].second + dist[node];
            if(nextCost < dist[nextNode])
            {
                dist[nextNode] = nextCost;
                pq.push({nextCost, nextNode});
            }
        }
    }
    
    return dist;
}


int solution(int n, int s, int a, int b, vector<vector<int>> fares) {
    int answer = INF;
    N = n;
    for(int i = 0; i < fares.size(); i++)
    {
        int from = fares[i][0];
        int to = fares[i][1];
        int w = fares[i][2];
        
        graph[from].push_back({to,w});
        graph[to].push_back({from,w});
    }
    
    vector<int> sDist = dikjstra(s);
    vector<int> aDist = dikjstra(a);
    vector<int> bDist = dikjstra(b);
    
    //x지점을 정한뒤 계산
    for(int x = 1; x <= N; x++)
    {
        if(sDist[x] == INF || aDist[x] == INF || bDist[x] == INF)continue;
        answer = min(answer, aDist[x] + sDist[x] + bDist[x]);
    }
    
    return answer;
}