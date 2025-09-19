#include <string>
#include <vector>
#include<iostream>
#include<queue>
using namespace std;

vector<int> graph[20001];
int visited[20001];

int maxDis = 0;
void CalcDis(int node)
{
    queue<int> q;
    q.push(node);
    visited[node] = 1;
    
    while(!q.empty())
    {
        int currentNode = q.front();
        q.pop();
        
        for(int i = 0; i < graph[currentNode].size(); i++)
        {
            int nextNode = graph[currentNode][i];
            if(visited[nextNode])
                continue;
            
            visited[nextNode] = visited[currentNode] + 1;
            q.push(nextNode);
        }
    }
    

}


int solution(int n, vector<vector<int>> edge) {
    int answer = 0;
    
    
    for(int i = 0; i < edge.size(); i++)
    {
        int from = edge[i][0];
        int to = edge[i][1];
        graph[from].push_back(to);
        graph[to].push_back(from);
    }
    
  
    CalcDis(1);
    
    for(int i = 1; i <= n; i++)
        maxDis = max(visited[i],maxDis);
    
    for(int i = 1; i <= n; i++)
        if(maxDis == visited[i])
            answer++;
    
    
    return answer;
}