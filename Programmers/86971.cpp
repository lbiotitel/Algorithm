#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;
vector<int> graph[102];
int visited[102] = {0,};
int cnt = 0;


void dfs(int node, int from, int to)
{
    cnt++;
    for(int i = 0; i < graph[node].size(); i++)
    {
        int nextNode = graph[node][i];
        if(node == from && nextNode == to)continue;
        if(node == to && nextNode == from)continue;
        if(visited[nextNode] == 0)
        { 
            visited[nextNode] = 1;
            dfs(nextNode,from,to);
        }
    }
}

int solution(int n, vector<vector<int>> wires) {
        int answer = n;
    
    
    for(int i = 0; i < wires.size(); i++)
    {
        graph[wires[i][0]].push_back(wires[i][1]);
        graph[wires[i][1]].push_back(wires[i][0]);
    }
    
    for(int i = 0; i < wires.size(); i++)
    {
        visited[1] = 1;
        cnt = 0;
        dfs(1,wires[i][0],wires[i][1]);
        for(int i = 1; i <= n; i++)visited[i] = 0;
        int other = n - cnt;
        if(answer > abs(other - cnt))
        {
            answer = abs(other - cnt);
        }
    }
    
    
    return answer;
}