#include <string>
#include <vector>
#include<iostream>

using namespace std;

int visited[201];

void dfs(int node, int N, vector<vector<int>> &computers)
{
    visited[node] = 1;
    for(int i = 0; i < N; i++)
    {
        if(i == node)continue;
        if(computers[node][i] == 1)
        {
            if(visited[i] == 0)
            {
                dfs(i, N, computers);    
            }
        }
    }
}

int solution(int n, vector<vector<int>> computers) {
    int answer = 0;
    
    //모든 컴퓨터의 노드를 한번씩 탐색
    for(int i = 0; i < n; i++)
    {
        if(visited[i] == 0)
        {
            answer++;
            dfs(i,n,computers);
        }
    }
    
    return answer;
}