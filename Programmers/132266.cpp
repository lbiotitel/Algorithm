#include <string>
#include <vector>
#include<cstring>
#include<queue>
#include<iostream>
using namespace std;


vector<int> graph[100001];
int visited[100001];

//도착지를 출발지로 보고 bfs를 돌려보면 되는 문제 아닐까
//일단 거리가 무조건 1이다. 
vector<int> solution(int n, vector<vector<int>> roads, vector<int> sources, int destination) {
    vector<int> answer;
    
    for(int i = 0; i < roads.size(); i++)
    {
        int from = roads[i][0];
        int to = roads[i][1];
        graph[from].push_back(to);
        graph[to].push_back(from);
    }
    
    queue<int> q;
    q.push(destination);
    visited[destination] = 1;
    
    
    while(!q.empty())
    {
        int now = q.front();
        q.pop();
        
        for(int i = 0; i < graph[now].size(); i++)
        {
            int nextNode = graph[now][i];
            if(visited[nextNode] != 0)
                continue;
            
            visited[nextNode] = visited[now] + 1;
            q.push(nextNode);
        }
    }
    
    
    for(int i = 0; i < sources.size(); i++)
    {
        
        answer.push_back(visited[sources[i]] - 1);
    }
    
    return answer;
}