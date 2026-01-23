#include <string>
#include <vector>
#include<queue>
#include<iostream>
using namespace std;

//info의 크기가 17로 작아서 모든 노드들을 탐색해도 될 거 같음
//bfs 나 dfs 둘 중 하나로 탐색해서 풀자


struct Node
{
    int node;
    int wolf;
    int sheep;
};

//사용하기 좋은 그래프 형태로 변환
vector<int> graph[100];
bool visited[20];
int ans = 0;

void Dfs(vector<int>& currentNode, vector<int>& info)
{
    int sheep = 0;
    int wolf = 0;
    
    for(auto c : currentNode)
    {
        if(info[c] == 0)sheep++;
        else wolf++;
    }
    
    if(sheep <= wolf)
        return;
    
    ans = max(sheep, ans);
    
    for(int i = 0; i < currentNode.size(); i++)
    {
        int node = currentNode[i];
        for(auto nextNode : graph[node])
        {
            if(visited[nextNode])
                continue;
            
            visited[nextNode] = true;
            currentNode.push_back(nextNode);
            Dfs(currentNode,info);
            visited[nextNode] = false;
            currentNode.pop_back();
        }
    }
    
}
 
int solution(vector<int> info, vector<vector<int>> edges) {
    int answer = 0;
    
    for(auto edge : edges)
    {
        graph[edge[0]].push_back(edge[1]);
    }
    visited[0] = true;
    vector<int> currentNode;
    currentNode.push_back(0);
    Dfs(currentNode,info);
    answer = ans;
    return answer;
}