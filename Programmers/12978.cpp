#include <iostream>
#include <vector>
#include<queue>
using namespace std;

int dis[52] = {0,};
vector<pair<int,int>> graph[52];

int solve(int n,vector<vector<int>> road, int k)
{
    dis[1] = 0;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
    pq.push({dis[1],1});
    
    while(!pq.empty())
    {
        pair<int,int> node = pq.top(); pq.pop();
        
        for(int i = 0; i < graph[node.second].size(); i++)
        {
            pair<int,int> nextNode = graph[node.second][i];
            if(dis[nextNode.first] <= dis[node.second] + nextNode.second)continue;
            dis[nextNode.first] = dis[node.second] + nextNode.second;
            pq.push({dis[nextNode.first],nextNode.first});
        }
    }
    
    int ans = 0;
    for(int i = 1; i <= n; i++)
    {
        if(dis[i] <= k)ans++;
    }
    
    return ans;
}

int solution(int N, vector<vector<int> > road, int K) {

    for(int i = 0; i <= 51; i++)dis[i] = 2e9;
    
    for(int i = 0; i < road.size(); i++)
    {
        graph[road[i][0]].push_back({road[i][1],road[i][2]});
        graph[road[i][1]].push_back({road[i][0],road[i][2]});
    }

    
    return solve(N,road,K);
}
 